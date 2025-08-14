#include <stdio.h>

void number(int n) {
   
    if (n <= 0) {
        return;
    }

    printf("%d",n);
    if(n>1){

        printf(" ");
    }

    
    number(n - 1);
}

int main() {
    int N;
    
    scanf("%d", &N);

    
    number(N);

    return 0;
}