#include <stdio.h>


void number (int arr[], int n, int *min, int *max) {
    
    *min = arr[0];
    *max = arr[0];

  
    for (int i = 1; i < n; i++) {
        if (arr[i] < *min) {
            *min = arr[i]; 
        }
        if (arr[i] > *max) {
            *max = arr[i]; 
        }
    }
}

int main() {
    int N;

    
    scanf("%d", &N);

    int A[N]; 

   
    for (int i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }

    int minimum, maximum;

   
    number(A, N, &minimum, &maximum);

    
    printf("%d %d\n", minimum, maximum);

    return 0;
}