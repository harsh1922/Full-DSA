#include<iostream>
#include<vector>
using namespace std;
int main(){

   int arr[3][3] = {{1, 2, 3}, {4, 5, 6}, {7,8,9}};
int t[3][3];

  for (int i = 0; i < 3; i++) {  // Iterate over columns of original matrix  
        for (int j = 0; j < 3; j++) {  // Iterate over rows of original matrix  
            t[j][i]= arr[i][j];  
        }  
        cout << endl;  
    }      

  for (int i = 0; i < 3; i++) {  // Iterate over columns of original matrix  
      for (int j = 0; j < 3; j++) {  // Iterate over rows of original matrix  
           cout<< t[i][j]<<" ";  // Print transposed value 
        }  
        cout << endl;  
    }      
    cout<<endl;
    //Revrse MAtrix logic
    for(int k=0; k<3;k++){ /// here 3 is the no of Rows
    int i=0;
    int j =2;/// ie n-1 == 3-1 ==2
    while(i<=j){
        int temp=t[k][i];
        t[k][i]=t[k][j];
        t[k][j]=temp;
        i++;
        j--;
    }
    }
        
        //PRINTING UPDATED ARRAY
          
  for (int i = 0; i < 3; i++) {  // Iterate over columns of original matrix  
        for (int j = 0; j < 3; j++) {  // Iterate over rows of original matrix  
            cout << t[i][j] << " ";  // Print transposed value 
        }  
        cout << endl;  
    }      
}
