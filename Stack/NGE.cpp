 
//     Advance Way Using Stak Tc-> O(n)
// Online C++ compiler to run C++ program online
#include <iostream>
#include<vector>
#include<stack>
using namespace std;  
int main() {
    
vector<int>v={3,1,2,5,4,6,2,3};
int n=v.size();
vector<int>ans(n,0);
ans[n-1]=-1;
stack<int>st;
st.push(v[n-1]);

for(int i=n-2;i>=0;i--){
    //STEP 1
    while(st.size()>0 && st.top() < v[i]){
        st.pop();
    }
    // STEP 2
    if(st.size() > 0) ans[i]=st.top();
    else ans[i]= -1;
    // Step 3
    st.push(v[i]);
}
  //Printig ans Array
for(auto x: ans){
    cout<<x<<" ";
}
}

 
 
 
 
 
 
 
 
 
 
 /// BRUTE FORCE O(n^2)
//   // Online C++ compiler to run C++ program online
// #include <iostream>
// #include<vector>
// using namespace std;  
// int main() {
    
// vector<int>v={3,1,2,5,4,6,2,3};
// int n=v.size();
// vector<int>ans(n,0);
// ans[n-1]=-1;
// for(int i=0;i<n-1;i++){
//     for(int j=i+1;j<n;j++){
//         if(v[j]> v[i]){
//             ans[i]=v[j];
//             break;
//         }
//         else ans[i]=-1;
//     }
// }

// for(auto x: ans){
//     cout<<x<<" ";
// }
 
// }

