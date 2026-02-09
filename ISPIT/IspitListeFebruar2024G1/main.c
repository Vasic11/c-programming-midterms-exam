#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
    Deklarisana je struktura Proizvod na sledeći način:
    typedef struct Proizvod {
        char naziv[20];
        int cena;
        struct Proizvod *sledeci;
    } Proizvod;

    U tekstualnoj datoteci "proizvodi.txt" nalazi se lista proizvoda sa pripadajućim cenama.
    Svaki red datoteke sadrži naziv proizvoda i cenu, razdvojene povlakom (npr. "Jogurt-120").

    U fajlu zadatka (koji se kompajlira, ali ne radi ništa) je dat šablon za funkcije
    koje treba implementirati (ne menjati im potpis!) i glavni program koji ne treba menjati.

    Implementirati sledeće funkcije (dozvoljeno je dodavati i pomoćne funkcije):
    a) (10) Proizvod * ucitajFajl() - Učitava datoteku u listu, sortira po nazivu (alfabetski),
       i vraća pokazivač na početak liste. Ako je lista prazna, vratiti NULL.

    b) (2) void ispisiListu(Proizvod *lista) - Ispisuje sve proizvode iz liste.

    c) (4) double prosecnaCena(Proizvod *lista) - Vraća prosečnu cenu svih proizvoda u listi.
       Ako je lista prazna, vraća 0.

    d) (7) void izbaciSkuplje(Proizvod **lista, int cena) - Izbacuje iz liste sve proizvode
       čija je cena veća od zadate. Osloboditi memoriju za svaki izbačeni element.
       Ako je nakon toga lista prazna, *lista treba da bude NULL.

    e) (2) void brisanje(Proizvod **lista) - Briše (oslobađa memoriju) čitavu listu
       i postavlja *lista na NULL.
*/

typedef struct Proizvod {
    char naziv[20];
    int cena;
    struct Proizvod *sledeci;
} Proizvod;


Proizvod* noviProizvod(char* naziv, int cena){
    Proizvod* novi = (Proizvod*)malloc(sizeof(Proizvod));
    novi->cena=cena;
    strcpy(novi->naziv,naziv);
    novi->sledeci=NULL;
    return novi;
}

Proizvod* dodajProizvod(Proizvod* head, Proizvod* novi){
    if(head==NULL || strcmp(head->naziv,novi->naziv)>0){
        novi->sledeci=head;
        return novi;
    }
    Proizvod* curr = head;
    while(curr->sledeci && strcmp(curr->sledeci->naziv,novi->naziv)<0){
        curr = curr->sledeci;
    }
    novi->sledeci = curr->sledeci;
    curr->sledeci=novi;
    return head;

}

Proizvod *ucitajFajl() {
    /* TODO: Implementirati citanje i sortiranje abecedno po 'naziv' */
    FILE* fp = fopen("proizvodi.txt.txt","r");
    if(fp==NULL){
        printf("Fajl nije pronadjen\n");
        return NULL;
    }
    Proizvod* head = NULL;
    char linija[255];
    int cena;
    char naziv[20];
    ///Boranija-50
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
                Proizvod* novi = noviProizvod(naziv,cena);
                head = dodajProizvod(head,novi);
            }
        }
    }
    fclose(fp);
    return head;  /* Za sada vraća NULL. */
}

void ispisiListu(Proizvod *lista) {
    /* TODO: Implementirati ispis (npr. "Naziv,Cena" po liniji) */
    if(lista==NULL){
        return;
    }
    printf("%s,%d\n",lista->naziv,lista->cena);
    ispisiListu(lista->sledeci);
}

double prosecnaCena(Proizvod *lista) {
    /* TODO: Implementirati izracunavanje proseka. Ako je prazno, vraca 0. */
    double cnt=0;
    double suma = 0;
    if(lista==NULL){
        return 0;
    }
    while(lista){
        cnt++;
        suma+=lista->cena;
        lista=lista->sledeci;
    }
    return suma/cnt;
}

void izbaciSkuplje(Proizvod **lista, int cena) {
    /* TODO: Implementirati izbacivanje i oslobadjanje memorije za sve Proizvode s cenom > cena */
    if(*lista==NULL){
        return;
    }

    while(*lista!=NULL && (*lista)->cena > cena){
            Proizvod* zaBrisanje = *lista;
            *lista= (*lista)->sledeci;
            free(zaBrisanje);
    }

    Proizvod* curr = *lista;

    while(curr->sledeci){
        if(curr->sledeci->cena > cena){
            printf("Brise se: %s,%d\n",curr->naziv,curr->cena);
            Proizvod* zaBrisanje = curr;
            curr->sledeci= curr->sledeci->sledeci;
            free(zaBrisanje);
        }else{
            curr = curr->sledeci;
        }
    }
}

void brisanje(Proizvod **lista) {
    /* TODO: Implementirati kompletno brisanje liste */
    Proizvod* prev =NULL;
    Proizvod* curr = *lista;
    while(curr){
        prev=curr;
        curr=curr->sledeci;
        free(prev);
    }
    *lista=NULL;
}

int main() {
    Proizvod *lista = NULL;

    lista = ucitajFajl();
    printf("Početak ispisa:\n");
    ispisiListu(lista);
    printf("\nKraj prvog ispisa i prelaz na operacije:\n");
    printf("Prosecna cena: %.1lf\n", prosecnaCena(lista));
    izbaciSkuplje(&lista, 100);
    printf("\nPosle izbacivanja skupljih od 100:\n");
    ispisiListu(lista);
    printf("\nKraj drugog ispisa i brisanje:\n");
    brisanje(&lista);
    printf("Posle brisanja\n");
    printf("%p\n", (void*)lista);
    ispisiListu(lista);

    return 0;
}
