#include<bits/stdc++.h>
using namespace std;
int gcd(int a, int b)
{
    while(a>0 && b>0){
        if(a>b) a = a%b;
        else b = b%a;
    }
    if(a ==0) return b;
    return a;
   // if one of them is 0 then the other is gcd
}
int main(){
    int a ,b;
    cin>>a>>b;
    cout<< gcd(a,b) << endl;
    return 0;
  
}
// Time complexity of GCD = o(log phi (min(a,b)))