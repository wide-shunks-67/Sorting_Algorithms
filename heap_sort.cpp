#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;
void max_heapify(vector<int>&a, int index, int heap_size){
    int l= 2* index +1;//l= left child
    int r= 2* index +2;//r= right child
    int largest=index;
    if(l<=heap_size && a[l]>a[largest]){
        largest=l;
    }
    if(r<=heap_size && a[r]>a[largest]){
        largest=r;
    }
    if(largest!=index){
        swap(a[index],a[largest]);
        max_heapify(a,largest,heap_size);
    }
}
void heap_sort(vector<int>&a, int n){
    if(n<=1)return ;
    //max_heap build
    
    for(int i=(n/2 -1);i>=0;i--){
        max_heapify(a,i,n-1);
        if(i==0)break;
    }
    for(int i=n-1;i>=0;i--){
        swap(a[0],a[i]);
        max_heapify(a,0,i-1);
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

    heap_sort(a,n);

    cout<<"after sorting: ";
    for(int i=0; i<n ;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}