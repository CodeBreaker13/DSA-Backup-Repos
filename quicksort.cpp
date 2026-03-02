#include<bits/stdc++.h>
using namespace std;

int partition(vector<int> &arr, int low, int high){
    int pivot = arr[low];
    int i = low;
    int j = high;
    while(i<j){
        while(arr[i]<=pivot && i<=high -1){
            i++;
        }
        while(arr[j] > pivot && j>=low+1){
            j--;
        }
        if(i<j) swap(arr[i],arr[j]);
    }
    swap(arr[low],arr[j]);
    return j;
}
void qs(vector<int> &arr, int low, int high){
    if(low < high){
        int pIndex = partition(arr, low, high);
        qs(arr, low ,pIndex-1);
        qs(arr, pIndex+1, high);
    }
}

vector<int> quickSort(vector<int> arr)


{
    qs(arr,0, arr.size() - 1);
    return arr;
    // Write your code here.
}
int main() {
    int t; // Number of test cases
    cin >> t;
    while (t--) {
        int n; // Size of the array
        cin >> n;
        vector<int> arr(n);

        // Input the array
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        // Call Merge Sort
       

        // Output the sorted array
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    return 0;
}


//divide and conquer algorithm
// for reference just explore code studio quick sort solved problem

// time complexity nlogn and space com. = o(1)