#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }
    //precomputation we need hash
    int hash[13] = {0}; // 13 size of a hash array max. to fetch numbers
    for(int i =0;i<n;i++){
        hash[arr[i]] ++;
    }
    int q;
    cin >> q;
    while(q--){
        int number;
        cin>>number;
        cout<< hash[number] <<endl;
    }
    // fetching no.s
return 0;
}