#include <bits/stdc++.h>
using namespace std;





int main() {
int N;
cin>> N;

string names[100];
int classes[100];
char sections[100];
int ids[100];


for(int i =0;i<N;++i){

    cin>>names[i]>>classes[i]>>sections[i]>>ids[i];
}
    int L = 0;
    int R =N-1;

while(L<R){


    char temp = sections[L];
sections[L] = sections [R];
sections[R] = temp;

L++;
R--;



}

for(int i =0; i<N;++i){

cout<< names[i]<<" "<<classes[i]<<" "<<sections[i]<<" "<<ids[i]<<" "<<endl;






}

    return 0;
}