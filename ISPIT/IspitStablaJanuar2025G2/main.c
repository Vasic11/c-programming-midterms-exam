#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Element {
	char ime[30];
	char grupa[15];
	struct Element *levo, *desno;
} Element;

Element* createNode(char* ime, char* grupa){
    Element* novi = (Element*)malloc(sizeof(Element));
    strcpy(novi->ime,ime);
    strcpy(novi->grupa,grupa);
    novi->levo = NULL;
    novi->desno = NULL;
    return novi;
}

Element* addToTree(Element* root, Element* novi){
    if(root==NULL)return novi;
    if(strcmp(novi->grupa,root->grupa)>0){
        root->levo = addToTree(root->levo,novi);
    }else if(strcmp(novi->grupa,root->grupa)<0){
        root->desno = addToTree(root->desno,novi);
    }else if(strcmp(root->grupa,novi->grupa)==0){
        if(strcmp(root->ime,novi->ime)>0){
            root->levo = addToTree(root->levo,novi);
        }else{
            root->desno = addToTree(root->desno,novi);
        }
    }else{
       root->desno = addToTree(root->desno,novi);
    }
    return root;
}

Element* ucitajFajl() {
	FILE* fp = fopen("ulaz.txt","r");
	if(fp==NULL){
        printf("Fajl nije pronadjen\n");
        return NULL;
	}
	Element* head = NULL;
    char linija[255];
    char ime[30];
	char grupa[15];
	while(fgets(linija,255,fp)){
        if(linija[strlen(linija)-1]=='\n'){
            linija[strlen(linija)-1]='\0';
        }
        char* token = strtok(linija,",");
        strcpy(ime,token);
        token = strtok(NULL,"\0");
        strcpy(grupa,token);
        char ch = grupa[0];
        if(ch>='A' && ch<='Z'){
            Element* novi = createNode(ime,grupa);
            ///printf("%s-%s\n",novi->ime,novi->grupa);
            head = addToTree(head,novi);
        }else{
            strcpy(grupa,"");
            Element* novi = createNode(ime,grupa);
            ///printf("%s-%s\n",novi->ime,novi->grupa);
            head = addToTree(head,novi);
        }
	}
	fclose(fp);
	return head;
}

void ispisiDeoStabla(Element* stablo, char* grupa) {
    if(stablo==NULL)return;
    ispisiDeoStabla(stablo->levo,grupa);
    if(strcmp(stablo->grupa,grupa)==0){
        printf("%s %s\n",stablo->ime,stablo->grupa);
    }
    ispisiDeoStabla(stablo->desno,grupa);
}

char* nadjiGrupuZaUcenika(Element* stablo, char* ucenik) {
    if(stablo==NULL)return "NEMA GRUPU";
    if(strcmp(stablo->ime,ucenik)==0){
        return stablo->grupa;
    }
    nadjiGrupuZaUcenika(stablo->levo,ucenik);

    nadjiGrupuZaUcenika(stablo->desno,ucenik);

}

char* promeniGrupu(Element* stablo, char* ucenik, char* novaGrupa) {

}

void brisanje(Element** stablo) {
    Element* curr = *stablo;
    if(curr==NULL)return;
    if(curr!=NULL){
        brisanje(&curr->levo);
        brisanje(&curr->desno);
        free(curr);
    }
    *stablo=NULL;
}

int main() {
	Element* root = ucitajFajl();
	printf("Ispisujemo sve ucenike iz grupe Gryffindor:\n");
	ispisiDeoStabla(root, "Gryffindor");
	printf("\nIspisujemo sve ucenike koji nisu ni iz jedne grupe:\n");
	ispisiDeoStabla(root, "");
	printf("\nHarry Potter se nalazi u grupi %s\n",
			nadjiGrupuZaUcenika(root, "Harry Potter"));
	printf("\nHeidi Macavoy se nalazio u grupi %s\n",
			promeniGrupu(root, "Heidi Macavoy", "Slytherin"));
	printf("\nHeidi Macavoy se sada nalazi u grupi %s\n",
			nadjiGrupuZaUcenika(root, "Heidi Macavoy"));
	brisanje(&root);
	printf("\nIspisujemo deo stabla nakon brisanja memorije:\n");
	ispisiDeoStabla(root, "");
	return 0;
}
