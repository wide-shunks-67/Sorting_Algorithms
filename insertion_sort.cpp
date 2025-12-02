#include<iostream>
#include<vector>

using namespace std;

void insertion_sort( vector<int>&a,int n){
    for(int j=1;j<n;j++){
        int key=a[j];
        int i=j-1;
        while(i>=0 && a[i]>key){
            a[i+1]=a[i];
            i--;
        }
        a[i+1]=key;
    }
}
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0; i<n ;i++){
        cin>>a[i];
    }
    cout<<"before sorting: ";
    for(int i=0; i<n ;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

    insertion_sort(a,n);

    cout<<"after sorting: ";
    for(int i=0; i<n ;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}