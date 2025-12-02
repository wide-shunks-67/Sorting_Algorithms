#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int get_max(vector<int>&a, int n){
    if(n==0) return 0;
    vector<int>b(n);
    for(int i=0;i<n;i++){
        b[i]=a[i];
    }
    sort(b.begin(),b.end());
    return b[n-1];
}
void counting_sort(vector<int>&a, int pos){
    int k= 9;
    int n= a.size();
    vector<int>count(k+1,0);
    vector<int>ans(n);
    
    for(int i=0;i<n;i++){
        count[(a[i]/pos)%10]++;
    }
    for(int i=1;i<=k;i++){
        count[i]=count[i] + count[i - 1];
    }
    for(int i=n-1;i>=0;i--){
        ans[--count[(a[i]/pos)%10]]=a[i];
    }
    for(int i=0;i<n;i++){
        a[i]=ans[i];
    }
}

void radix_sort(vector<int>&a,int n){
    if(n==0) return;
    int max= get_max(a,n);
    for(int pos=1;(max/pos)>0;pos*=10){
        counting_sort(a,pos);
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

    radix_sort(a,n);

    cout<<"after sorting: ";
    for(int i=0; i<n ;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}