#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct Element {
  char naziv[25];
  int broj;
  struct Element *sledeci;
} Element;

Element* napraviGrad(char* naziv, int broj){
    Element* novi = (Element*)malloc(sizeof(Element));
    strcpy(novi->naziv,naziv);
    novi->broj=broj;
    novi->sledeci=NULL;
    return novi;
}

Element* dodajGrad(Element* head, Element* novi){
    if(head==NULL){
        return novi;
    }
    if(head!=NULL && novi->broj < head->broj){
        novi->sledeci = head;
        return novi;
    }
    Element* curr = head;
    while(curr->sledeci && curr->sledeci->broj < novi->broj){
        curr= curr->sledeci;
    }
    novi->sledeci = curr->sledeci;
    curr->sledeci = novi;
    return head;
}

Element * ucitajFajl() {
    FILE* fp = fopen("ulaz.txt","r");
    if(fp==NULL){
        printf("Fajl nije pronadjen\n");
        return NULL;
    }
    Element* head = NULL;
    char linija[255];
    char naziv[25];
    int broj;
    while(fgets(linija,255,fp)){
        if(linija[strlen(linija)-1]=='\n'){
            linija[strlen(linija)-1]='\0';
        }
        ///Grad Beograd,1681405
        char* token = strtok(linija,",");
        if(token!=NULL){
            strcpy(naziv,token);
            token = strtok(NULL,"-");
            if(token!=NULL){
                broj = atoi(token);
                Element* novi = napraviGrad(naziv,broj);
                head = dodajGrad(head,novi);
            }
        }
    }

    fclose(fp);
    return head;
}

void ispisiListu(Element *lista) {
    if(lista==NULL)return;
    printf("%s,%d\n",lista->naziv,lista->broj);
    ispisiListu(lista->sledeci);
}

int brojGradova(Element *lista, char *str) {
    int br=0;
    while(lista){
        if(strstr(lista->naziv,str)){
            br++;
        }
        lista=lista->sledeci;
    }
    return br;
}

void izbaciMale(Element **lista, int broj) {
    if(*lista==NULL){
        return;
    }
    while((*lista)->broj <broj){
        Element* zaBrisanje = *lista;
        (*lista) = (*lista)->sledeci;
        free(zaBrisanje);
    }
    Element* curr = *lista;
    while(curr->sledeci){
        if(curr->sledeci->broj < broj){
            Element* zaBrisanje = curr->sledeci;
            curr->sledeci = curr->sledeci->sledeci;
            curr= curr->sledeci;
            free(zaBrisanje);
        }else{
            curr=curr->sledeci;
        }
    }
}

void brisanje(Element **lista) {
    if((*lista)==NULL)return;
    Element* curr = *lista;
    while(curr){
        Element* zaBrisnaje = curr;
        curr = curr->sledeci;
        free(zaBrisnaje);
    }
    *lista=NULL;
}


int main() {
    Element *lista = NULL;

    lista = ucitajFajl();
    ispisiListu(lista);
    printf("\nBroj gradova: %d\n", brojGradova(lista, "Grad"));
    printf("Broj gradova na No: %d\n", brojGradova(lista, "No"));
    izbaciMale(&lista, 40000);
    printf("\nPosle izbacivanja\n");
    ispisiListu(lista);
    brisanje(&lista);
    printf("\nPosle brisanja\n");
    printf("%p\n", lista);
    ispisiListu(lista);

    return 0;
}
