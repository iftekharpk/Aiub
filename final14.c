#include <stdio.h>


int main() {
   
int T;
scanf("%d",&T);

for(int i =0;i<T;i++)
{

    int N;

    scanf("%d",&N);

    int A[N],B[N],C[N];

    for(int j=0;j<N;j++){


        scanf("%d",&A[j]);
        B[j]=A[j];

    }


for(int j=0;j<N -1;j++){


    for(int k = 0; k<N-1-j;k++){

        if(B[k] > B[k+1]){

int temp = B[k];
B[k] = B[k+1];
B[k+1] = temp;

        }
    }
}
for(int j=0;j<N;j++){
    if(A[j]>B[j]){

        C[j] = A[j] - B[j];

    }else{

        C[j] = B[j] - A[j];
    }
}

for(int j=0;j<N;j++){
    printf("%d",C[j]);
    if(j<N - 1){


        printf(" ");

    }else{

        printf("\n");
    }
}






}







    return 0;
}
