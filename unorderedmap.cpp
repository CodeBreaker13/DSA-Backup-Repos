#include<bits/stdc++.h>
using namespace std;
int main(){  
    int n;
    cin >> n;
    int arr[n];
    for(int i =0;i<n;i++){
        cin >> arr[i];
    }
    map<int , int>mpp; // isme first int is key , second int is value
    for(int i =0;i<n;i++){
        mpp[arr[i]]++;
    }
    // iterating values in the container
    for(auto it: mpp){
        cout<<it.first << "->"<< it.second<<endl;
    }
    int q;
    cin>>q;
    while(q--){
        int number;
        cin>>number;
        cout << mpp[number] << endl;
    }

return 0;
}