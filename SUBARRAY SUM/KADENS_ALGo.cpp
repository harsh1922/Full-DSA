// C++ Program for Maximum Subarray Sum using Kadane's Algorithm

//FIND MAX SUBARRAY SUM AND ITS STARTING and ENDING POINT 

//KADENS's Algorithm

#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {2, 3, -8, 7, -1, 2, 3};
     int sum=INT_MIN;
    int maxSum=INT_MIN;
    int startidx=-1;
    int endidx=-1;

//KADEN's ALGORITHM
    for (int i = 0; i < arr.size(); i++) {
    sum+=arr[i];
    
     if(sum < 0 ){
        sum=0;
         startidx=i+1;
    }
    if(sum  > maxSum){
         maxSum=sum;
         endidx=i;
    }
}
cout<<maxSum<<" "<<startidx<<" "<<endidx;

}