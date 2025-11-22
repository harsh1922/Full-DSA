// C++ program to illustrate how to use std::stoll
// and std::stol functions
#include <bits/stdc++.h>
using namespace std;

int main() {
       string arr[3]={"102","294","696"};
       int n=sizeof(arr)/sizeof(arr[0]);
       vector<string>v(arr,arr+n);
       int maxa=-1;
for(int i=0;i<n;i++){
    int a=stoi(v[i]);
    if(a>maxa) maxa =a;
}
cout<<maxa;
}