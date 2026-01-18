#include <stdio.h>

int calculate_score(const char *str) {
    int suma=0;
    int mnoznik=1;

    for (int i=0; str[i]!='\0'; i++) {
        char c=str[i];

        if (c>='a'&&c<='z') {
            suma+=(int)c*mnoznik;
        } else if (c>='0'&&c<='9') {
            mnoznik=-mnoznik;
        } else if (c>='A'&&c<='Z') {
            suma = 0;
        }
    }
    return suma;
}

int main(void) {
    char znaki[256];

    printf("Podaj lancuch znakow: ");
    scanf("%255s", znaki);

    printf("Wynik: %d\n", calculate_score(znaki));
}
