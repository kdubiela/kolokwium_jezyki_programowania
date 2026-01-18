#include <stdio.h>

int number_simulation(int n) {
    int kroki= 0;

    while (n>=10) {
        int ostatnia_cyfra=n%10;

        if (ostatnia_cyfra>=0&&ostatnia_cyfra<=3) {
            n+=ostatnia_cyfra*2;
        } 
        else if (ostatnia_cyfra>=4&&ostatnia_cyfra<=6) {
            n-=3;
        } 
        else if (ostatnia_cyfra>=7&&ostatnia_cyfra<=9) {
            n/=2;
        }
        
        kroki++;
    }
    return kroki;
}
int main() {
    int n;

    printf("Podaj dodatnia liczbe poczatkowa: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Liczba musi byc dodatnia.\n");
    }

    int ilosc_krokow = number_simulation(n);
    printf("Liczba krokow: %d\n", ilosc_krokow);
}
