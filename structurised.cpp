#include<bits/stdc++.h>
using namespace std;
struct employee{
    int eID;
    char favChar;
    float salary;
};

int main(){
    struct employee Gourav;
    Gourav.eID = 13;
    Gourav.favChar = 'G';
    Gourav.salary = 12000000;
    cout<<"The value is"<<Gourav.salary<<endl;


return 0;
}