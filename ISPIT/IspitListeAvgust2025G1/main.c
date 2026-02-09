#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* --- Ne menjati! --- */
typedef struct Pokemon {
    char ime[50];
    int  cp;
    char tip[20];
    struct Pokemon *sledeci;
} Pokemon;

Pokemon* kreirajPokemon(char* ime, int cp, char* tip){
    Pokemon* novi = (Pokemon*)malloc(sizeof(Pokemon));
    strcpy(novi->ime,ime);
    novi->cp = cp;
    strcpy(novi->tip, tip);
    novi->sledeci = NULL;
    return novi;
}

Pokemon* createList(Pokemon* head, Pokemon* novi){
    if(head==NULL || novi->cp > head->cp){
        novi->sledeci = head;
        return novi;
    }
    Pokemon* curr = head;
    while(curr->sledeci && curr->sledeci->cp > novi->cp){
        curr = curr->sledeci;
    }
    novi->sledeci = curr->sledeci;
    curr->sledeci = novi;
    return head;
}

/* a) (10p) Ucitava sve zapise iz “pokemon.txt” u listu sortiranu opadajuce po cp */
void ucitajPokemone(Pokemon **lista){
    FILE* fp = fopen("pokemon.txt","r");
    if(fp==NULL){
        printf("NIje pronadjen fajl\n");
        return;
    }
    char linija1[255];
    char linija2[255];
    char linija3[255];

    char ime[50];
    int  cp;
    char tip[20];
    while(fgets(linija1,255,fp)){
        if(linija1[strlen(linija1)-1]=='\n'){
            linija1[strlen(linija1)-1]='\0';
        }
        if(fgets(linija2,255,fp)==NULL)break;
        if(linija2[strlen(linija2)-1]=='\n'){
            linija2[strlen(linija2)-1]='\0';
        }
        if(fgets(linija3,255,fp)==NULL)break;
        if(linija3[strlen(linija3)-1]=='\n'){
            linija3[strlen(linija3)-1]='\0';
        }
        strcpy(ime,linija1);
        cp = atoi(linija2);
        strcpy(tip,linija3);
        Pokemon* novi = kreirajPokemon(ime,cp,tip);
        *lista = createList(*lista,novi);

    }
    fclose(fp);
}

/* b) (2p) Ispis cele liste (ime, novi red; cp; novi red; tip; novi red) */
void ispisiListu(Pokemon *lista){
    if(lista==NULL)return;
    printf("%s\n%d\n%s\n",lista->ime,lista->cp,lista->tip);
    ispisiListu(lista->sledeci);
}

/* c) (4p) Vraca zbir cp vrednosti svih Pokemona datog tipa */
int zbirCPpoTipu(Pokemon *lista, char *tip){
    int suma=0;
    Pokemon* curr = lista;
    while(curr){

        if(strcmp(curr->tip,tip)==0){
            suma+=curr->cp;
        }
        curr = curr->sledeci;
    }

    return suma;
}

/* d) (7p) Izbacuje iz liste sve Pokemone datog tipa, vraca broj izbacenih */
int izbaciPokemone(Pokemon **lista, char *tip){
    if(*lista==NULL){
        return 0;
    }
    int br=0;
    while(*lista!=NULL && strcmp((*lista)->tip,tip)==0){
        br++;
        Pokemon* curr = *lista;
        *lista = (*lista)->sledeci;
        free(curr);
    }
    Pokemon* curr = *lista;
    while(curr->sledeci){
        if(strcmp(curr->sledeci->tip,tip)==0){
            Pokemon* zaBrisanje = curr->sledeci;
            curr->sledeci = curr->sledeci->sledeci;
            curr = curr->sledeci;
            free(zaBrisanje);
            br++;
        }else{
            curr = curr->sledeci;
        }
    }
    return br;
}

/* e) (2p) Brise celu listu, vraca NULL */
Pokemon* obrisiListu(Pokemon *lista){
    while(lista){
        Pokemon* prev = lista;
        lista = lista->sledeci;
        //prev->sledeci=NULL;
        free(prev);
    }
    lista = NULL;
    return lista;
}


int main(void) {
    Pokemon *head = NULL;

    /* 1) Ucitavanje i prvi ispis */
    ucitajPokemone(&head);
    printf("Pocetak ispisa:\n");
    ispisiListu(head);
    printf("Kraj prvog ispisa i prelaz na operacije:\n");

    /* 2) Racunamo ukupne CP-ove po tipu */
    printf("Ukupan CP za tip Electric: %d\n",
           zbirCPpoTipu(head, "Electric"));
    printf("Ukupan CP za tip Water: %d\n\n",
           zbirCPpoTipu(head, "Water"));

    /* 3) Izbacujemo sve Pokemone tipa Water */
    printf("Posle izbacivanja Pokemona tipa Water:\n");
    izbaciPokemone(&head, "Water");
    printf("Ukupan CP za tip Water: %d\n",
           zbirCPpoTipu(head, "Water"));
    ispisiListu(head);
    printf("Kraj drugog ispisa i brisanje:\n");

    /* 4) Ciscenje */
    head = obrisiListu(head);
    printf("Posle brisanja\n");
    if (head == NULL)
        printf("(nil)\n");

    return 0;
}


