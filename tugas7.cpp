#include <stdio.h>

int main(){
    int A[3][3], B[3][3], C[3][3], i, j; 

    
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            printf("Masukkan nilai Matriks Alpha [%i][%i]: ", i, j); scanf("%i", &A[i][j]);
        }
    }

  
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            printf("Masukkan nilai Matriks Bravo [%i][%i]: ", i, j); scanf("%i", &B[i][j]);
        }
    }

    
    printf("matriks Alpha\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            printf("%6i", A[i][j]);
        }
        printf("\n\n");
    }

    
    printf("matriks Bravo\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            printf("%6i", B[i][j]);
        }
        printf("\n\n");
    }

    
    printf("Hasil Tomcat + Bravo\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%6i", C[i][j]);
        }
        printf("\n\n");
    }
    return 0;
}