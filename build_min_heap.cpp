#include<iostream>
#include<vector>

using namespace std;
void build_min_heap(vector<int>&a, int index,int size){
    int i= index;
    int l= 2*i +1;//left child
    int r= 2*i +2;//right child
    int smallest= i;
    if(l<=size && a[l]<a[smallest]){
        smallest=l;
    }
    if(r<=size && a[r]<a[smallest]){
        smallest=r;
    }
    if(smallest!=i){
        swap(a[i],a[smallest]);
        build_min_heap(a,smallest,size);
    }
}
void min_heap(vector<int>&a,int size){
    if(size<=1)return ;
    for(int i= (size - 1)/2;i>=0;i--){
        build_min_heap(a,i,size);
    }
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"before building min heap: ";
    for(int i=0; i<n ;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    min_heap(arr,n-1);

    cout<<"after building min heap: ";
    for(int i=0; i<n ;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}