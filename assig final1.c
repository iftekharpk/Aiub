#include <stdio.h>


int main() {
   

int T;
scanf("%d",&T);

for(int i=0;i<T;i++){

long long int M, A, B, C;
scanf("%lld %lld %lld %lld",&M,&A,&B,&C);
long long int  value = A * B * C;


if (value != 0){




if(M % value == 0)
{

    printf("%lld\n", M/value);
}
else{

    printf("-1\n");
}

}else{
    if(M == 0){

    printf("-1\n");

} 

    else{
printf("-1\n");

    }
}





}



    return 0;
}
