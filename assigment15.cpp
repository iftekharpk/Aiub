#include <bits/stdc++.h>
using namespace std;
int solution () {
int N , S;
cin >> N>>S;
int A[100];
for( int i =0; i<N;i++)
{
    cin>>A[i];
}


for(int i =0;i<N;i++)
{
    for(int j = i+1;j<N; j++){


          for(int k = j+1;k<N; k++){

            if(S ==A[i]+A[j]+A[k]){

            return 1;

          }
    }

    


    }
}
return 0;


}




int main(){


    int T;
    cin>>T;


 for( int step =0; step <T; step++){

    int result = solution();
    if(result == 1){


        cout<<"YES"<<endl;
    }else{

        cout<<"NO"<<endl;
    }
 }

    return 0;
}