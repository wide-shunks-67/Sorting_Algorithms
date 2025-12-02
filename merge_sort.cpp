
#include<iostream>
#include<vector>
#include<limits>
using namespace std;
// ...existing code...
void merge(vector<int>& a, int low, int mid, int high){
    int n1 = mid - low + 1;       // number of elements in left
    int n2 = high - mid;          // number of elements in right

    vector<int> L(n1 + 1);
    vector<int> R(n2 + 1);

    for(int i = 0; i < n1; ++i) L[i] = a[low + i];
    for(int j = 0; j < n2; ++j) R[j] = a[mid + 1 + j];

    // sentinels to simplify merge logic
    L[n1] = numeric_limits<int>::max();
    R[n2] = numeric_limits<int>::max();

    int i = 0, j = 0;
    for (int k = low; k <= high; ++k){
        if (L[i] <= R[j]) {
            a[k] = L[i++];
        } else {
            a[k] = R[j++];
        }
    }
}
// ...existing code...
void merge_sort(vector<int>&a, int low, int high){
    if(low<high){
        int q=(low + high)/2;
        merge_sort(a,low,q);
        merge_sort(a,q+1,high);
        merge(a,low,q,high);
    }
}
// ...existing code...
int main(){
    int n;
    if(!(cin>>n)) return 0;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<"before sorting: ";
    for(int i=0; i<n ;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

    if(n>0) merge_sort(a,0,n-1);

    cout<<"after sorting: ";
    for(int i=0; i<n ;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return 0;
}