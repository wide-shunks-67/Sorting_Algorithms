#include<iostream>
#include<vector>
using namespace std;
int Partition(vector<int>&a, int low, int high){
    int pivot= a[high];
    int i=low-1;
    for( int j=low;j<high;j++){
        if(a[j]<=pivot){
            i=i+1;
            swap(a[i],a[j]);
        }
    }
    swap(a[i+1],a[high]);
    return (i + 1);
}

void quick_sort(vector<int>&a, int low,int high){
    if(low<high){
        int q= Partition(a,low,high);   //q=partition
        quick_sort(a,low,q-1);
        quick_sort(a,q+1,high);
    }
}

int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<"before sorting: ";
    for(int i=0; i<n ;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

    quick_sort(a,0,n-1);

    cout<<"after sorting: ";
    for(int i=0; i<n ;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}