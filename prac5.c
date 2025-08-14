#include <stdio.h>

void number (int n){
    for(int i =1;i<=n;i++){
        printf("%d",i);
        if(i<n){
            printf(" ");
        }

    }
printf("\n");

}
int main() {
  int N;


  
  scanf("%d",&N);
 number(N);

    return 0;
}
