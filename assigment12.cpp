#include <bits/stdc++.h>
using namespace std;





int main() {

int T;
cin>>T;
for(int j=0;j<T;j++){

    int bid = 0,  bmarks = -1;

    string bname ="";
    char bsection = 'Z' +1;


    for(int i=0;i<3;i++){

        int id;
        int marks;
        string name;
        char section;
        cin>>id>>name>>section>>marks;



if(marks>bmarks){

bid = id;
bname = name;
bsection = section;
bmarks = marks;

}

else if(marks ==bmarks && id<bid){

bid = id;
bname = name;
bsection = section;
bmarks = marks;


}


    }
cout<<bid<<" "<<bname<<" "<<bsection<<" "<<bmarks<<endl;



}

    return 0;
}