// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int BinarySearch(int arr[], int l ,int h ,int t){
    if(l>h) return -1;
    
    if(l<=h){
        int m=l+(h-l/2);
        
        if(arr[m]==t) return m;
        
        else if(arr[m]>t) return BinarySearch(arr,l,m-1,t);
        else  return BinarySearch(arr,m+1,h,t);
    }
    return -1;
}

int main() {
        int arr[5]={1,2,3,4,5};
        int x=5;
        int l=0;
        int h=(sizeof(arr)/sizeof(arr[0])) -1;
        int ans= BinarySearch(arr,l,h,x);
        cout<<"Target ele is at index"<<" "<<ans;
}