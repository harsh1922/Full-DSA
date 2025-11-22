#include<iostream>
using namespace std;
int main(){
    ///PLAYING WITHARRAY IN NORMAL VARIABLE
    int a=10;
    int *p=&a;
    cout<<*p<<" "<<p<<endl;  //*p ===a and p=== address of a ie 0x7fff492edc90
    
    
    
    ///PLAYING WITH POINTER IN ARRAY
    int c[]={1,2,3,4};
  int*ptr=c;
  //  cout<<*ptr<<endl  // *ptr will be having array th element initially
  ptr++; // moving one index ahead ie 0-1st index
    *ptr=9;  // changin 1st index element with 9
    
    ptr--;  //moving one index behind  ie 1-0th index
    *ptr=8;
  
    for(auto x:c) cout<<x<<" ";

cout<<endl;
////PRINT ARRAY ELEMENTS WITH POINTER
int arr[]={1,2,3,4,5};
int n=sizeof(arr)/sizeof(arr[0]);
int *h=arr;
for(int i=0;i<n;i++){
    cout<<*h<<" ";
h++;  // Moving one index ahead
}
}
