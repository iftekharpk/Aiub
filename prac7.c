#include <stdio.h>

int main() {
    int A, B, C;
    int originalA, originalB, originalC;
    int temp; 

    
    scanf("%d %d %d", &A, &B, &C);

  
    originalA = A;
    originalB = B;
    originalC = C;

 
    if (A > B) {
        temp = A;
        A = B;
        B = temp;
    }

 
    if (B > C) {
        temp = B;
        B = C;
        C = temp;
    }

   
    if (A > B) {
        temp = A;
        A = B;
        B = temp;
    }
   
    printf("%d\n", A);
    printf("%d\n", B);
    printf("%d\n", C);

    
    printf("\n");

 
    printf("%d\n", originalA);
    printf("%d\n", originalB);
    printf("%d\n", originalC);

    return 0;
}