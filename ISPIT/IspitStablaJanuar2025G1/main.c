#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Element {
	char grad[30];
	double peron;
	struct Element *levo, *desno;
} Element;

Element* createElement(char* grad, double peron){
    Element* novi = (Element*)malloc(sizeof(Element));
    strcpy(novi->grad,grad);
    novi->peron = peron;
    novi->levo = NULL;
    novi->desno = NULL;
    return novi;
}

Element* addToTree(Element* root,Element* novi){
    if(root==NULL){
        return novi;
    }
    if(strcmp(root->grad,novi->grad)>0){
        root->desno = addToTree(root->desno,novi);
    }else if(strcmp(root->grad,novi->grad)<0){
        root->levo = addToTree(root->levo,novi);
    }else{
        if(root->peron<novi->peron){
            root->levo = addToTree(root->levo,novi);
        }else{
            root->desno = addToTree(root->desno,novi);
        }
    }
    return root;
}


Element* ucitajFajl() {
    FILE* fp = fopen("ulaz.txt","r");
    if(fp==NULL){
        printf("Fajl nije pronadjen\n");
        return NULL;
    }
    Element* root=NULL;
    char linija[255];
    char grad[30];
	double peron;
	double broj1;
	double broj2;
	while(fgets(linija,255,fp)){
        if(linija[strlen(linija)-1]=='\n'){
            linija[strlen(linija)-1]='\0';
        }
        ///Rotterdam,6 4/5
        char* token = strtok(linija,",");
        strcpy(grad,token);
        token = strtok(NULL," ");
        peron = atof(token);
        token = strtok(NULL,"/");
        broj1 = atof(token);
        token = strtok(NULL,"-");
        broj2 = atof(token);
        double brDesno = peron+(broj1/broj2);
        Element* novi = createElement(grad,brDesno);

        root = addToTree(root,novi);

	}
    fclose(fp);
    return root;
}

void ispisiDeoStabla(Element* stablo, char pocetnoSlovo) {
    if(stablo==NULL)return;
    ispisiDeoStabla(stablo->levo,pocetnoSlovo);
    if(stablo->grad[0]==pocetnoSlovo){
        printf("%s %lf\n",stablo->grad,stablo->peron);
    }
    ispisiDeoStabla(stablo->desno,pocetnoSlovo);

}

double naciNajmanjiPeronZaGrad(Element* stablo, char* grad) {
    if (stablo == NULL)
        return -1;   // grad ne postoji

    double min=-1;
    double leftMin = naciNajmanjiPeronZaGrad(stablo->levo,grad);
    if(leftMin!=-1){
        min = leftMin;
    }
    if(strcmp(stablo->grad,grad)==0){
        if(min==-1||stablo->peron<min){
            min = stablo->peron;
        }
    }
    double rightMin = naciNajmanjiPeronZaGrad(stablo->desno,grad);
    if(rightMin!=-1 && (min==-1 || min>stablo->peron)){
        min=rightMin;
    }
    return min;
}

double promeniPeron(Element* stablo, char* grad, double stariPeron, double noviPeron) {

}

void brisanje(Element** stablo) {
    Element* curr = *stablo;
    if(curr == NULL)return;
    if((curr)!=NULL){
        brisanje(&curr->levo);
        brisanje(&curr->desno);
        free(curr);
    }
    *stablo=NULL;

}

int main() {
	Element* stablo = ucitajFajl();
	printf("Ispisujemo sve gradove na slovo 'L' i njihove perone:\n");
	ispisiDeoStabla(stablo, 'L');
	printf("\nNajnizi peron za grad Lodz je %lf\n",
			naciNajmanjiPeronZaGrad(stablo, "Lodz"));
	printf("\nMenjamo peron za grad Lodz sa 2.25 na 0.1 => %lf\n",
			promeniPeron(stablo, "Lodz", 2.25, 0.1));
	printf("\nNajnizi peron za grad Lodz je sada %lf\n",
			naciNajmanjiPeronZaGrad(stablo, "Lodz"));
	printf("\nHajde sada jedan peron za koji smo sigurni da ne postoji: "
			"Belgrade -1 na 0.1 => %lf\n",
			promeniPeron(stablo, "Belgrade", -1, 0.1));
	brisanje(&stablo);
	printf("\nIspisujemo sada stablo nakon brisanja:\n");
	ispisiDeoStabla(stablo, 'L');
	return 0;
}
