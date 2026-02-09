#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
typedef struct Proizvod {
    char naziv[20];
    int cena;
    struct Proizvod *sledeci;
} Proizvod;

Proizvod *createProizvod(char* naziv,int cena){
    Proizvod* newProizvod = (Proizvod*)malloc(sizeof(Proizvod));
    newProizvod->cena = cena;
    strcpy(newProizvod->naziv,naziv);
    newProizvod->sledeci=NULL;
    return newProizvod;
}

Proizvod* createList(Proizvod* head, Proizvod* newNode){
    if(head==NULL || strcmp(head->naziv,newNode->naziv)>0){
        newNode->sledeci = head;
        return newNode;
    }
    Proizvod* temp=head;
    while(temp->sledeci && strcmp(newNode->naziv,temp->sledeci->naziv)>0){
        temp = temp->sledeci;
    }
    newNode->sledeci = temp->sledeci;
    temp->sledeci = newNode;
    return head;

}

Proizvod *ucitajFajl(){
    FILE* fp = fopen("prodavnica.txt","r");
    if(fp==NULL){
        printf("Nije pronadjen faj\n");
        return NULL;
    }
    ///Boranija-50
    Proizvod* head = NULL;
    char linija[255];
    char naziv[20];
    int cena;
    while(fgets(linija,255,fp)){
        if(linija[strlen(linija)-1]=='\n'){
            linija[strlen(linija)-1]='\0';
        }
        char* token = strtok(linija,"-");
        if(token!=NULL){
            strcpy(naziv,token);
            token = strtok(NULL,"");
            if(token!=NULL){
                cena = atoi(token);

            }
        }
         Proizvod* newNode = createProizvod(naziv,cena);
        head=createList(head,newNode);


    }
    fclose(fp);
    return head;
}

void ispisisListu(Proizvod *lista){
    if(lista==NULL){
        return;
    }
    printf("%s,%d\n",lista->naziv,lista->cena);
    ispisisListu(lista->sledeci);
}

double prosecnaCena(Proizvod *lista){
    if(lista==NULL){
        return 0;
    }
    double brojProizvoda=0;
    double suma=0;
    Proizvod* temp = lista;
    while(temp){
        brojProizvoda++;
        suma+=temp->cena;
        temp=temp->sledeci;
    }
    double res = suma/brojProizvoda;
    return res;
}

void izbaciSkuplji(Proizvod **lista, int cena){
    Proizvod* curr = *lista;
    if(curr==NULL){
        return;
    }
    while(curr && curr->cena>cena){
        Proizvod* next = curr;
        curr = curr->sledeci;
        free(next);
    }
    Proizvod* prev = NULL;
    while(curr->sledeci){
       if(curr->sledeci->cena > cena){
            Proizvod* zaBrisanje = curr->sledeci;
            curr->sledeci = curr->sledeci->sledeci;
            free(zaBrisanje);
       }else{
        curr = curr->sledeci;
       }
    }



}


void brisanje(Proizvod **lista){
    Proizvod* prev = NULL;
    Proizvod* curr = *lista;
    if(curr == NULL){
        return;
    }
    while(curr){
        prev=curr;
        curr = curr->sledeci;
        free(prev);
    }

    *lista = NULL;
}


int main()
{
    Proizvod *lista = NULL;

    lista = ucitajFajl();
    printf("Pocetak ispisa:\n");
    ispisisListu(lista);
    printf("\nKraj prvog ispisa i prelazak na operacije:\n");
    printf("Prosecna cena: %.1lf\n",prosecnaCena(lista));
    izbaciSkuplji(&lista,100);
    printf("\nPosle izbacivanja skupljih od 100:\n");
    ispisisListu(lista);
    printf("\nKraj drugog ispisa i brisanje:\n");
    brisanje(&lista);
    printf("\nPosle brisanja\n");
    ispisisListu(lista);
    return 0;
}
