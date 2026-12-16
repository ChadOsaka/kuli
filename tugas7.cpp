#include <stdio.h>

int main() {
    int TOMCAT[3][3], FOXBAT[3][3], BOTH[3][3], i, j; 

    // ini tomcat matriks
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Masukkan nilai Matriks Tomcat [%i][%i]: ", i, j); scanf("%i", &TOMCAT[i][j]);
        }
    }

    // ini foxbat matriks
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 4; j++) {
            printf("Masukkan nilai Matriks Foxbat [%i][%i]: ", i, j); scanf("%i", &FOXBAT[i][j]);
        }
    }

    // Print dis TOMCAT
    printf("matriks Tomcat\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%6i", TOMCAT[i][j]);
        }
        printf("\n\n");
    }

    // Print dis FOXBAT
    printf("matriks Foxbat\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%6i", FOXBAT[i][j]);
        }
        printf("\n\n");
    }

    // Print dis BOTH
    printf("Hasil Tomcat + Foxbat\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            BOTH[i][j] = TOMCAT[i][j] + FOXBAT[i][j];
            printf("%6i", BOTH[i][j]);
        }
        printf("\n\n");
    }
}