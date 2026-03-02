#include<bits/stdc++.h>
using namespace std;
int main(){
    int marks[] = {13,6,9,28};
    for( int i =0;i<4;i++){
        cout<<"The marks"<<i<<marks[i]<<endl;
    }
    int *p = marks;
    
    cout<<*p++<<endl;
    cout<<*++p<<endl;

return 0;
}