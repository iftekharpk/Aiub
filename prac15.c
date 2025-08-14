#include <stdio.h>

int main(){

int n,i,min, count =0;
scanf("%d",&n);
int arr[n];

for(int i =0; i<n; i++){

    scanf("%d",&arr[i]);

}

min = arr[0];
for(i = 1; i < n; i++) {

if(arr[i]<min)

    min = arr[i];
}
 for(i = 0; i < n; i++) {
        if(arr[i] == min)
            count++;
   
        }

         if(count % 2 == 1)
        printf("Lucky\n");
    else
        printf("Unlucky\n");

    return 0;
}
