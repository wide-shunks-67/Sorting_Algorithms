#include<iostream>
#include<vector>

using namespace std;
void build_max_heap(vector<int>&a, int index,int size){
    int i= index;
    int l= 2*i +1;//left child
    int r= 2*i +2;//right child
    int largest= i;
    if(l<=size && a[l]>a[largest]){
        largest=l;
    }
    if(r<=size && a[r]>a[largest]){
        largest=r;
    }
    if(largest!=i){
        swap(a[i],a[largest]);
        build_max_heap(a,largest,size);
    }
}
void max_heap(vector<int>&a,int size){
    if(size<=1)return ;
    for(int i= (size - 1)/2;i>=0;i--){
        build_max_heap(a,i,size);
    }
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"before building max_heap: ";
    for(int i=0; i<n ;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    max_heap(arr,n-1);

    cout<<"after building : ";
    for(int i=0; i<n ;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}