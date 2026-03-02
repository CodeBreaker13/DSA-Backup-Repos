#include<bits/stdc++.h>
using namespace std;
int missingNumber(vector<int> &a , int N){
 int xor1 = 0, xor2 = 0;
    int n = N-1;
    for(int i = 0;i<n;i++){
        xor2 = xor2 ^ a[i];
        xor1 = xor1 ^ (i+1);
    }
    xor1 = xor1^N; 
    return xor1^xor2;
}// for further reference check code studio my soln.
int main(){
    int xor1;
    cin>>xor1;
    int arr[xor1];
    int xor2;
    cin>>xor2;
    int arr[xor2];
    //time complexity o(n) due to single loop 
    // xor property a^a = 0 and a^0 = a
    

return 0;
}