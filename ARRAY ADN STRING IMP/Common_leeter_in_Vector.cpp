//Find COmmon Word in Given vector of String
//I/P v[flower,flow,flight] 

#include <iostream>  
#include <vector>  
#include <string>  
#include <algorithm> 
using namespace std;

int main() {
       string arr[3]={"flow","flower","flight"};
       int n=sizeof(arr)/sizeof(arr[0]);
         sort(arr,arr+n);
       vector<string>v(arr,arr+n);
       string f;
       string l;
       for(int i=0;i<n;i++){
            f=v[0];
            l=v[n-1];
       }
       string ans="";
       for(int i=0;i<n;i++){
         if(f[i]==l[i]) ans+=f[i];
     }
     cout<<ans;
}