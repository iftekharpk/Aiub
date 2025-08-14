#include <stdio.h>


int count_before_one(int A[],int N);

int main() {


int N;
scanf("%d",&N);
int A[N];
for(int i = 0; i<N; i++)
{
    scanf("%d",&A[i]);

}

int count = count_before_one(A,N);
printf("%d", count);

return 0;




}

int count_before_one(int A[],int N){

    int count = 0;

    while ( count<N && A[count] != 1){
        count ++;
    }
    return count;
}
