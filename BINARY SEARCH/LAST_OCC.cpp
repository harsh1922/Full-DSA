//LAST OCCURENE OF X
#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> arr = {1,2,3,3,4,4,4,4,5};
     int x=4;
     
     int l=0;
     int h=arr.size()-1;
     
     while(l<=h){
         int m=l + (h-l)/2;
         if(arr[m] == x){
             if(arr[m+1]==x) l=m+1;
             else if(arr[m+1]!=x){
                 cout<<m;
                 break;
             }
         }
     else if(arr[m]>x) h=m-1;
     else l=m+1;
}
}
