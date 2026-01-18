#include <stdio.h>

void matrix_transform(const int src[5][5], int dest[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {

            int suma = 0;
            int licznik = 0;

            if (i > 0)   { suma += src[i - 1][j]; licznik++; }
            if (i < 4)   { suma += src[i + 1][j]; licznik++; }
            if (j > 0)   { suma += src[i][j - 1]; licznik++; }
            if (j < 4)   { suma += src[i][j + 1]; licznik++; }
            int x = src[i][j];

            int wiekszy = 1;
            if (i > 0 && x <= src[i - 1][j]) wiekszy = 0;
            if (i < 4 && x <= src[i + 1][j]) wiekszy = 0;
            if (j > 0 && x <= src[i][j - 1]) wiekszy = 0;
            if (j < 4 && x <= src[i][j + 1]) wiekszy = 0;

            if (wiekszy) {
                dest[i][j] = 1;
            } else {
                int avg = suma / licznik;
                if (x < avg) {
                    dest[i][j] = -1;
                } else {
                    dest[i][j] = 0;
                }
            }
        }
    }
}

void print_matrix(const int m[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%3d ", m[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int src[5][5] = {
        { 5,  3,  4,  3,  5},
        { 3,  9,  2,  9,  3},
        { 4,  2, 10,  2,  4},
        { 3,  9,  2,  9,  3},
        { 5,  3,  4,  3,  5}
    };
    int dest[5][5];
    matrix_transform(src, dest);
    printf("Macierz zrodlowa (src):\n");
    print_matrix(src);
    printf("\nMacierz wynikowa (dest):\n");
    print_matrix(dest);
}
