#include <iostream>
using namespace std;
int main() {
  
    int N;
    cin>>N;
    int maxnumber;
    cin >> maxnumber;

    for(int i =1; i<N; ++i){

int number;
cin>>number;

if(number>maxnumber){
    maxnumber = number;
}
    }

    cout<< maxnumber<<endl;
    
    return 0;
}