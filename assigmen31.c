#include<stdio.h>
#include<stdlib.h>


int main(){



int N;
scanf("%d",&N);
for(int i =1;i<=2*N -1; i++){

    int sps = abs(N - i);
    int k;
    if(i<=N){
        k = 2 * i -1;}
        else{

        k = 2* (2* N - i) - 1;

    }
    char j;
    if(i % 2 != 0){

j = '#';


    }else{
j = '-';


    }

    for( int s = 0; s<sps ; s++ ){

printf(" ");
    }
    for(int c = 0; c< k;c++){
        printf("%c",j);

    }
    printf("\n");

}

return 0;
}