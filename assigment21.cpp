#include <bits/stdc++.h>
using namespace std;





int main() {

int T;
cin>>T;

while(T--){

string S,X;



cin>>S>>X;

string result ="";
int Slen = S.length();
int Xlen = X.length();

int i =0;
while(i<Slen){

bool givenX= true;


if(i + Xlen > Slen){
givenX =  false; 

}
else{

for( int k =0; k<Xlen;k++){

if(S[ i+k] != X[k]){

givenX = false;
break;


}


}


}

if(givenX){

result += '#';

i+=Xlen;

}else{

result +=S[i];
i++;


}



}


cout<< result << endl;
}
    return 0;
}