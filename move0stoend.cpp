#include <bits/stdc++.h>
using namespace std;

vector<int> moveZeros(int n, vector<int> a) {
    int j = -1;
    //place the pointer j:
    for (int i = 0; i < n; i++) {
        if (a[i] == 0) {
            j = i;
            break;
        }
    }
    //no non-zero elements:
    if (j == -1) return a;
    //Move the pointers i and j
    //and swap accordingly:
    for (int i = j; i < n; i++) {
        if (a[i] != 0) {
            swap(a[i], a[j]);
            j++;
        }
    }
    return a;
}
int main()
{
    vector<int> arr = {1, 0, 2, 3, 2, 0, 0, 4, 5, 1};
    int n = 10;
    vector<int> ans = moveZeros(n, arr);
    for (auto &it : ans) {
        cout << it << " ";
    }
    cout << '\n';
    return 0;
}
/*vector<int> moveZeros(int n, vector<int> a) {
    // Write your code here.
    vector<int> temp;
    for(int i =0;i<n;i++){
        if(a[i] != 0){
            temp.push_back(a[i]);
        }
    }
    int nz = temp.size();
    for(int i =0;i<nz;i++){
        a[i] = temp[i];
    }
    for(int i = nz;i<n;i++){
        a[i] = 0;

    }
    return a;
}
as time complexity before 0 is o(x) and after 0 its o(n-x)
so in total it'll be o(n) and space comp. = o(1)
as we are not using any extra spaces 
*/ //additional approach here nz = temp.size()  ,,,, nz = no of 0s.

