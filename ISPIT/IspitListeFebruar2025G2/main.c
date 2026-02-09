#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
    Deklarisana je struktura Paket na sledeći način
    typedef struct Paket {
        char adresa[100];
        int vrednost;
        struct Paket *sledeci;
    } Paket;

U tekstualnoj datoteci "paketi.txt" nalaze informacije o paketima za dostavu i njihovim vrednostima.
U fajlu adresa sadrži dve adresne linije, u prvoj liniji su ulica i broj, a u drugoj poštanski broj i mesto.
U svakoj trećoj liniji je vrednost paketa.
U fajlu zadatka (koji se kompajlira ali ne radi ništa) je dat šablon za funkcije koje je potrebno da se
implementiraju (ne menjati im potpis!), i glavni program koji ne treba menjati. Implementirati
sledeće funkcije (dozvoljeno je dodavati i pomoćne funkcije):

a) (10p) Paket *ucitajFajl() - učitava datoteku u listu i vraća pokazivač na početak liste.
Potrebno je da se proizvodi sortiraju opadajuće po vrednosti paketa. Dakle, na početku liste nalazi se paket
najveće vrednosti, a na kraju paket najmanje vrednosti. Ako je lista prazna, njen početak je NULL.

b) (2p) void ispisiListu(Paket *lista) - ispisuje sve pakete iz liste sortirano po vrednosti paketa
rastuće (obrnut poredak). Ispis na ekranu može biti u formatu kao iz datoteke. Ispis od početka do
kraja umesto od kraja do početka vredi 50% poena.

c) (4p) int ukupnaVrednost(Paket *lista, int postanskiBroj) - vraća ukupnu vrednost svih paketa iz liste
čiji je poštanski broj prosleđen kao drugi argument.

d) (7p) int dostaviPakete(Paket **lista, char *lin1, char *lin2) - izbacuje iz liste (briše) sve
pakete koji se dostavljaju na zadatu adresu (koja je data u okviru dve adresne linije). Voditi
računa o pravilnom oslobađanju memorije. Ako je posle ove operacije lista prazna, pokazivač na
početak treba da postane NULL. Funkcija vraća broj dostavljenih paketa.

e) (2p) Paket *brisanje(Paket *lista) - briše sve elemente liste (oslobađa svu zauzetu memoriju),
i vraća NULL kao novi početak liste.
*/

typedef struct Paket {
    char adresa[100];
    int vrednost;
    struct Paket *sledeci;
} Paket;


Paket* kreirajPaket(char* adresa, int vrednost){
    Paket* novi = (Paket*)malloc(sizeof(Paket));
    strcpy(novi->adresa,adresa);
    novi->vrednost = vrednost;
    novi->sledeci = NULL;
    return novi;
}

Paket* sortiraj(Paket* head, Paket* novi){
    if(head==NULL || head->vrednost < novi->vrednost){
        novi->sledeci=head;
        return novi;
    }
    Paket* curr =head;
    while(curr->sledeci && curr->sledeci->vrednost > novi->vrednost){
        curr = curr->sledeci;
    }
    novi->sledeci = curr->sledeci;
    curr->sledeci = novi;
    return head;
}

Paket *ucitajFajl() {
    /* TODO: Implementirati citanje i sortiranje opadajuće po 'vrednost' */
    FILE* fp = fopen("paketi.txt","r");
    if(fp==NULL){
        printf("Nije pronadjen fajl\n");
        return NULL;
    }
    Paket* head = NULL;
    char linija1[255];
    char linija2[255];
    char linija3[255];

    char adresa[100];
    int vrednost;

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

        strcpy(adresa,linija1);
        strcat(adresa,"\n");
        strcat(adresa,linija2);
        vrednost = atoi(linija3);
        Paket* novi = kreirajPaket(adresa,vrednost);
        head = sortiraj(head,novi);
    }


    fclose(fp);
    return head;  /* Za sada vraća NULL. */
}

void ispisiListu(Paket *lista) {
    /* TODO: Implementirati ispis liste unazad, može u formatu kao iz datoteke */
    if(lista==NULL)return;
    ispisiListu(lista->sledeci);
    printf("%s\n%d\n",lista->adresa,lista->vrednost);
}

int ukupnaVrednost(Paket *lista, int postanskiBroj) {
    /* TODO: Implementirati izračunavanje ukupne vrednosti paketa za zadati poštanski broj. */
    return 0;
}

int dostaviPakete(Paket **lista, char *lin1, char *lin2) {
    /* TODO: Implementirati izbacivanje i oslobadjanje memorije za sve Proizvode sa datom adresom (lin1+lin2) i vratiti broj obrisanih paketa. */
    return 0;
}

Paket *brisanje(Paket *lista) {
    /* TODO: Implementirati kompletno brisanje liste */
    return lista;
}

int main() {
    Paket *lista = NULL;

    lista = ucitajFajl();
    printf("Početak ispisa:\n");
    ispisiListu(lista);
    printf("\nKraj prvog ispisa i prelaz na operacije:\n");
    printf("Ukupna vrednost paketa za 32000: %d\n", ukupnaVrednost(lista, 32000));
    printf("Ukupna vrednost paketa za 35000: %d\n", ukupnaVrednost(lista, 35000));
    dostaviPakete(&lista, "Rajiceva 17", "32000 Cacak");
    printf("\nPosle izbacivanja paketa za Rajicevu Cacak:\n");
    printf("Ukupna vrednost paketa za 32000: %d\n", ukupnaVrednost(lista, 32000));
    ispisiListu(lista);
    printf("\nKraj drugog ispisa i brisanje:\n");
    lista = brisanje(lista);
    printf("Posle brisanja\n");
    printf("%p\n", lista);
    ispisiListu(lista);

    return 0;
}
