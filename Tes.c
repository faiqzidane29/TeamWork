#include<stdio.h>

int main(){
    int A[10];
    int total = 0;

    printf("Masukan 10 bilangan!\n");

    for(int i = 0; i < 10; i++){
        printf("Bilangan ke-%d: ", i+1);
        scanf("%d", &A[i]);
    }

    printf("\nAngka-angka yang diinputkan adalah: ");
    for(int i = 0; i < 10; i++){
        printf("%d ", A[i]);
    }

    printf("\nJumlah Angkanya adalah: ");
    for(int i = 0; i < 10; i++){
        total += A[i];
        
    }
    printf("%d", total);
    return 0;
}