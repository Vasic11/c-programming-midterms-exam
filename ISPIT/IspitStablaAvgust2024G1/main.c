#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct Planina{
    char ime[100];
    int visina;
    char kontinent[100];
    struct Planina* levo;
    struct Planina* desno;
}Planina;

Planina* addPlanina(char* ime, int visina, char* kontinent){
    Planina* nova = (Planina*)malloc(sizeof(Planina));
    strcpy(nova->ime,ime);
    nova->visina = visina;
    strcpy(nova->kontinent,kontinent);
    nova->levo=NULL;
    nova->desno=NULL;
    return nova;
}

Planina* dodajStablo(Planina* root, Planina* nova){
    if(root==NULL)return nova;
    if(strcmp(nova->ime,root->ime)<0){
        root->levo = dodajStablo(root->levo,nova);
    }///if(strcmp(nova->ime,root->ime)>0)
    else{
        root->desno = dodajStablo(root->desno,nova);
    }
    return root;
}

Planina* ucitaj(){
    FILE* fp = fopen("ulaz.txt","r");
    if(fp==NULL){
        printf("Fajl nije pronadjen\n");
        return NULL;
    }
    Planina* root = NULL;
    char linija[255];
    char ime[100];
    int visina;
    char kontinent[100];
    while(fgets(linija,255,fp)){
        if(linija[strlen(linija)-1]=='\n'){
            linija[strlen(linija)-1]='\0';
        }
        ///Gongga Shan, 7556, Asia
        char* token = strtok(linija,",");
        strcpy(ime,token);
        token = strtok(NULL,",");
        visina = atoi(token);
        token = strtok(NULL,"\0");
        strcpy(kontinent,token);
        Planina* nova = addPlanina(ime,visina,kontinent);
        root = dodajStablo(root,nova);

    }
    fclose(fp);
    return root;
}

void ispisiRastuce(Planina* root){
    if(root==NULL)return;
    ispisiRastuce(root->levo);
    printf("%s %d %s\n",root->ime,root->visina,root->kontinent);
    ispisiRastuce(root->desno);
}


Planina* visina(Planina* root, char* kontinent){
    if(root==NULL)return NULL;
    Planina* left = visina(root->levo,kontinent);
    Planina* right = visina(root->desno,kontinent);
    Planina* curr = root;
    if(left && left->visina < curr->visina){
        curr = left;
    }
    if(right && right->visina<curr->visina){
        curr = right;
    }
    printf("%d\n",curr->visina);
    return curr;
}

void izbrisiTree(Planina* head){
    if(head==NULL)return;


        izbrisiTree(head->levo);
        izbrisiTree(head->desno);
        free(head);

    //head = NULL;
}

int main()
{
    Planina* root = NULL;
    root = ucitaj();
    ispisiRastuce(root);
    ///printf("Prosecna visina za Evropu: %lf\n",prosecnaVisina(root," Europe",0,0));
    ///prosecnaVisina(root," Europe",0);
    if(root==NULL)printf("NULL");
    return 0;
}
