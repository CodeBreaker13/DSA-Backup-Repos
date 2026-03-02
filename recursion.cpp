#include<bits/stdc++.h>
using namespace std;
int sum(int n){
    if(n == 0) return 0;
    return n + sum(n-1);
}
int main(){ 
    int n = 3;
    cout << sum(n);
return 0;
}
// it will keep on continuing the loop as 3+sum(2)-2+sum(1) -1+sum(0)- 0+sum(1)
// then after it will backtrack and give the assigned value at the last
// like after meeting the condition will give assigned values at the place of sum()
// like sum(n) = n
//recursion =  f0-f0-f0-f0 and just reversal of the data