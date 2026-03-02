#include<bits/stdc++.h>
using namespace std;
string read(int n, vector<int> book, int target){
    int left=0, right = n-1;
    sort(book.begin(),book.end());
    while(left<right){
        int sum = book[left]+book[right];
        if(sum==target){
            return "YES";
        }else if(sum<target) left++;
        right--;
    }
    return "NO";
}
int main(){
    int n = 5;
    vector<int> arr = {4,1,2,3,4};
    int target = 5;
    string ans= read(n,arr,target);
    cout<<"can read books: "<<ans<<endl;
    
    return 0;

}
//review code studio for better implementation
// o(n) + o(nlog n) due to moving of left & right.
// o(1) space comp.