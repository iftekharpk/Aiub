#include <bits/stdc++.h>
using namespace std;





int main() {
string S;

getline(cin,S);

string given = "Jessica";

int Slen = S.length();
int givenlen = given.length();

bool wrong = false;

for(int i = 0; i<= Slen - givenlen;++i)
{

    bool right = true;


    for(int j =0;j<givenlen;++j){

if(S[i+j] !=given[j]){
right = false;
break;



}

    }


if(right){

bool ok =false;
if(i==0||S[i-1] ==' '){

ok = true;
}
    bool ok2 =false;
    if(i+givenlen == Slen ||S[i+givenlen] ==' '){

ok2 = true;


    }

if(ok && ok2){

wrong = true;
break;

}


}


}


if(wrong){

    cout<<"YES"<<endl;
}else{

    cout<<"NO"<<endl;
}

    return 0;
}