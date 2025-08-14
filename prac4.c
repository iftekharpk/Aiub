#include <stdio.h>

int sum(int num1,int num2){

    int answer = num1 + num2;
    return answer;
    
       }
int main() {
  int a,b;

  scanf("%d %d",&a,&b);
  printf("%d\n",sum(a,b));

    return 0;
}
