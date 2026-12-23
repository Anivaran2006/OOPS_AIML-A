#include<bits/stdc++.h>
using namespace std;
// int partition(vector<int>&arr,int low,int high){
//     int pivot=arr[high];
//     int i=low-1;
//     for(int j=low;j<=high-1;j++){
//         if(arr[j]<=pivot){
//             i++;
//             swap(arr[i],arr[j]);
//         }
//     }
//     swap(arr[i+1],arr[high]);
//     return i+1;
// }
// void quickSort(vector<int>&arr,int low,int high){
//     if(low>=high)
//     return;
//     int pivotIndex=partition(arr,low,high);
//     quickSort(arr,low,pivotIndex-1);
//     quickSort(arr,pivotIndex+1,high);
// }
// int main(){
// int n;
// cout<<"Enetr the number of Elements:";
// cin>>n;
// vector<int>arr(n);
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// quickSort(arr,0,n-1);
// cout<<"The sorted array is:";
// for(int array:arr)
// cout<<array<<" ";
// return 0;
// }
//QuickSort
// int partition(int arr[], int low, int high) {
//     int pivot = arr[high];
//     int i = low - 1;

//     for (int j = low; j < high; j++) {
//         if (arr[j] <= pivot) {
//             i++;
//             swap(arr[i], arr[j]);
//         }
//     }

//     swap(arr[i + 1], arr[high]);

//     return i + 1;
// }

// int medianPartition(int arr[], int low, int high) {
//     int mid = low + (high - low) / 2;

//     // Arrange low, mid and high
//     // so that arr[mid] becomes the median
//     if (arr[low] > arr[mid]) {
//         swap(arr[low], arr[mid]);
//     }

//     if (arr[low] > arr[high]) {
//         swap(arr[low], arr[high]);
//     }

//     if (arr[mid] > arr[high]) {
//         swap(arr[mid], arr[high]);
//     }

//     // Put median value at high
//     swap(arr[mid], arr[high]);

//     return partition(arr, low, high);
// }

// void medianQuicksort(int arr[], int low, int high) {
//     if (low >= high)
//         return;

//     int pivotIndex = medianPartition(arr, low, high);

//     medianQuicksort(arr, low, pivotIndex - 1);
//     medianQuicksort(arr, pivotIndex + 1, high);
// }

// int main() {
//     int arr[] = {10, 7, 8, 9, 1, 5};

//     int n = sizeof(arr) / sizeof(arr[0]);

//     medianQuicksort(arr, 0, n - 1);

//     cout << "Sorted array: ";

//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }

//Randomized QuickSort 
int partition(vector<int>&arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    return i + 1;
}
int randomPartition(vector<int>&arr,int low,int high){
    int r=low+rand()%(high-low+1);
    swap (arr[r],arr[high]);
        return partition(arr,low,high);
}
void randomizedQuickSort(vector<int>&arr,int low,int high){
    if(low>=high)
    return;
int pivotIndex=randomPartition(arr,low,high);
randomizedQuickSort(arr,low,pivotIndex-1);
randomizedQuickSort(arr,pivotIndex+1,high);
}
int main(){
       vector<int> arr = {10, 7, 8, 9, 1, 5};

    int n = arr.size();
 randomizedQuickSort(arr, 0, n - 1);

    cout << "Sorted array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}