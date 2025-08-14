#include <stdio.h>

#include <stdlib.h>
int main() {
    

    int N;
    scanf("%d",&N);
    
int arr [100][100];
long long pridigonal = 0;
long long secdigonal = 0;

for( int i = 0; i<N; i++){

    for( int j = 0; j<N; j++){

        scanf("%d",&arr[i][j]);

        if(i==j){
            pridigonal +=arr[i][j];
        }
        if(i + j == N-1){


            secdigonal +=arr[i][j];
        }
    }
}
long long difference = llabs(pridigonal - secdigonal);
printf("%lld",difference);
    return 0;

}
