#include<iostream>
#include<vector>
using namespace std;
int main(){
   int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};
int t[3][2];// Cuz its transpose so it would of opp ro and coloum
   
    for (int j = 0; j < 3; j++) {  // Iterate over columns of original matrix  
        for (int i = 0; i < 2; i++) {  // Iterate over rows of original matrix  
            cout << arr[i][j] << " ";  // Print transposed value  
            t[j][i]=arr[i][j];  // storing tanspose on other array
        }  
        cout << endl;  
    }  
    cout<<endl;


// Storing Transpose MAtrix In  Another MAtrix
    
  for (int i = 0; i < 3; i++) {  // Iterate over columns of original matrix  
        for (int j = 0; j < 2; j++) {  // Iterate over rows of original matrix  
            cout << t[i][j] << " ";  // Print transposed value 
        }  
        cout << endl;  
    }      
    
    
    
}