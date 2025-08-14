#include <stdio.h>
#include <string.h>
int is_palindrome(char S[]);

int main() {
   
char S[1001];

scanf("%s",S);

int result = is_palindrome(S);

if(result == 1){

    printf("Palindrome\n");
}else{

    printf("Not Palindrome\n");
}



    return 0;
}
int is_palindrome(char S[]){
int length = strlen(S);

int start = 0;
int end = length - 1;

while(start<end){

if(S[start] != S[end]){

    return 0;
}
start++;
end--;
}
return 1;
}

