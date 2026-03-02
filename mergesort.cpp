#include<bits/stdc++.h>
using namespace std;
int mergeSort(int arr[], int n){}
int merge(int arr[], int low, int mid, int high){}
// Merge function to merge two sorted halves
void merge(vector<int>& arr, int low, int mid, int high){
    vector<int> temp; // Temporary array
    int left = low;   // Starting index for left half
    int right = mid + 1; // Starting index for right half
    // Merge the two halves into temp array
    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;
        } else {
            temp.push_back(arr[right]);
            right++;
        }
    }
    // Copy remaining elements of left half (if any)
    while (left <= mid) {
        temp.push_back(arr[left]);
        left++;
    }
    // Copy remaining elements of right half (if any)
    while (right <= high) {
        temp.push_back(arr[right]);
        right++;
    }

    // Copy the sorted elements back to the original array
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
}
// Merge Sort function (recursive)
void mergeSort(vector<int>& arr, int low, int high) {
    if (low >= high) return; // Base case: only one element
    int mid = low + (high - low) / 2; // Find the mid-point
    mergeSort(arr, low, mid);    // Sort left half
    mergeSort(arr, mid + 1, high); // Sort right half
    merge(arr, low, mid, high);  // Merge the two halves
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
        mergeSort(arr, 0, n - 1);

        // Output the sorted array
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    return 0;
}
//time complexity for this log n with base 2