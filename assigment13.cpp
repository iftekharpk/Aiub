#include <bits/stdc++.h>
using namespace std;
int main() {
string map;
while(getline(cin,map)){


string elements ="";

int i =0;
while(map[i] != '\0'){

char ch = map[i];
if(ch >= 'a' && ch <='z'){

elements +=ch;


}

i++;

}
sort(elements.begin(), elements.end());

cout<< elements<<endl;

}
    return 0;
}