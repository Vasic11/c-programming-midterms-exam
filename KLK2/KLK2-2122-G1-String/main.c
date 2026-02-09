#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void provera(char *s, int pocetak, int kraj) {

    int i = kraj + 1;
    int pocetak2, kraj2;

    while (s[i]) {

        if (s[i-1] == ' ')
            pocetak2 = i;

        if (s[i+1] == 0 || s[i+1] == ' ') {
            kraj2 = i;

            int flag = 0;

            // p = slovo iz prve reci
            for (int p = pocetak; p <= kraj; p++) {

                // h = slovo iz druge reci
                for (int h = pocetak2; h <= kraj2; h++) {

                    // kad nadjemo prvo poklapanje
                    if (s[p] == s[h]) {

                        int br = 1;
                        int pp = p + 1;
                        int hh = h + 1;

                        // nastavljamo da proveravamo sledece karaktere
                        while (pp <= kraj && hh <= kraj2 && s[pp] == s[hh]) {
                            br++;
                            pp++;
                            hh++;
                        }

                        if (br >= 3) {
                            // ispis reci
                            for (int x = pocetak; x <= kraj; x++) printf("%c", s[x]);
                            printf(" ");
                            for (int x = pocetak2; x <= kraj2; x++) printf("%c", s[x]);
                            printf("\n");

                            flag = 1;
                            break;
                        }
                    }
                }

                if (flag) break;
            }
        }

        i++;
    }
}
///pravac jug jugozapad moj zdrav zivot moja pravila
int main() {

    char s[200];
    fgets(s, 200, stdin);
    s[strlen(s)-1] = 0;

    int pocetak, kraj;

    for (int i = 0; i < strlen(s); i++) {

        if (i == 0 || s[i-1] == ' ')
            pocetak = i;

        if (s[i+1] == 0 || s[i+1] == ' ') {
            kraj = i;
            provera(s, pocetak, kraj);
        }
    }

    return 0;
}
