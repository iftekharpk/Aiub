#include <bits/stdc++.h>
using namespace std;





int main() {
int N;
cin>> N;

string names[1000];
int classes[1000];
char sections[1000];
int ids[1000];
int math_mrs[1000];
int eng_mrs[1000];
int sum[1000];


for(int i =0;i<N;++i){

    cin>>names[i]>>classes[i]>>sections[i]>>ids[i]>>math_mrs[i]>>eng_mrs[i];



}

for(int i = 0; i<N-1;++i){

for(int j =0; j<N-1-i;++j){


    bool swap = false;


if(eng_mrs[j]<eng_mrs[j+1]){

swap = true;
}else if(eng_mrs[j]==eng_mrs[j+1]&&math_mrs[j]<math_mrs[j+1]){
    swap = true;
}

else if(eng_mrs[j] == eng_mrs [j+1] && math_mrs[j]==math_mrs[j+1]&&ids[j]>ids[j+1]){
swap=true;
}

if(swap){


    string temp_name = names[j];

    names[j] =names[j+1];
    names[j+1] = temp_name;


    int temp_cls = classes[j];
    classes[j] = classes[j+1];
    classes[j+1]=temp_cls;
    

    char temp_sec = sections[j];
    sections[j] = sections[j+1];
    sections[j+1]=temp_sec;


    int temp_id = ids[j];
    ids[j] = ids[j+1];
    ids[j+1] = temp_id;


    int temp_math=math_mrs[j];
    math_mrs[j] = math_mrs[j+1];
    math_mrs[j+1]= temp_math; 

 
    int temp_eng = eng_mrs[j];
    eng_mrs[j]=eng_mrs[j+1];
    eng_mrs[j+1] = temp_eng;



    int temp_sum = sum[j];
sum[j] = sum[j+1];
sum[j+1] = temp_sum;



}

}


}


for(int i =0;i<N;++i){

    cout<<names[i]<<" "<<classes[i]<<" "<<sections[i]<<" "<<ids[i]<<" "<<math_mrs[i]<<" "<<eng_mrs[i]<<endl;


}

    return 0;
}