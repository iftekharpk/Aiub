#include <stdio.h>






int main() {
    
odd_even();
return 0;






}

void odd_even(){



    int N;
    scanf("%d",&N);



    int A[N];

    int even_count = 0;
    int odd_count =0;

for(int i = 0;i<N; i++){

    scanf("%d", &A[i]);


    if(A[i]%2==0){

        even_count++;
    }else{
        odd_count++;
    }
}
printf("%d %d\n",even_count,odd_count);

}


