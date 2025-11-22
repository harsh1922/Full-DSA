///  VVVVIMMP CONCEPTS
// ?? ******
 


#include <vector>
#include <algorithm>  
#include <vector>  
#include <algorithm>  
#include <iostream>  

using namespace std;  

// Comparator function to sort based on the third element  
bool compareByThirdElement(const vector<int>& a, const vector<int>& b) {   
    return a[2] < b[2]; // Sort by the third element in Ascending Order  
    // return a[2] > b[2]; // Sort by the third element in Descending Order  
}  

int main() {  
    vector<vector<int>> p = {{3, 2, 1}, {1, 5, 3}, {2, 3, 1}};  

    // Sort using the comparator function  
    sort(p.begin(), p.end(), compareByThirdElement);  
    
    // Output the sorted vectors  
    for (const auto& row : p) {  
        for (int num : row) {  
            cout << num << " ";  
        }  
        cout << endl;   
    }  
    return 0;  
}  #include <vector>  
#include <algorithm>  
#include <iostream>  

using namespace std;  

// Comparator function to sort based on the third element  
bool compareByThirdElement(const vector<int>& a, const vector<int>& b) {   
    return a[2] < b[2]; // Sort by the third element in Ascending Order  
    // return a[2] > b[2]; // Sort by the third element in Descending Order  
}  

int main() {  
    vector<vector<int>> p = {{3, 2, 1}, {1, 5, 3}, {2, 3, 1}};  

    // Sort using the comparator function  
    sort(p.begin(), p.end(), compareByThirdElement);  
    
    // Output the sorted vectors  
    for (const auto& row : p) {  
        for (int num : row) {  
            cout << num << " ";  
        }  
        cout << endl;   
    }  
    return 0;  
}  #include <iostream>  

using namespace std;  

// Comparator function to sort based on the third element  
bool compareByThirdElement(const vector<int>& a, const vector<int>& b) {   
    return a[2] < b[2]; // Sort by the third element in Ascending Order  
    // return a[2] > b[2]; // Sort by the third element in Descending Order  
}  

int main() {  
    vector<vector<int>> p = {{3, 2, 1}, {1, 5, 3}, {2, 3, 1}};  

    // Sort using the comparator function  
    sort(p.begin(), p.end(), compareByThirdElement);  
    
    // Output the sorted vectors  
    for (const auto& row : p) {  
        for (int num : row) {  
            cout << num << " ";  
        }  
        cout << endl;   
    }  
    return 0;  
}  


#include <vector>  
#include <algorithm>  
#include <iostream>  

using namespace std;

 
bool compareBySecondElement(vector<int>& a, vector<int>& b) { 
        return a[1] < b[1]; // Sort by the second element in Ascending Orderr
    // return a[1] > b[1]; // Sort by the second element in Decending Orderr
    
}  

int main() {  
    vector<vector<int>> p = {{3, 2, 1}, {1, 5, 3}, {2, 3, 1}};  

    // Sort using the comparator function  
    sort(p.begin(), p.end(), compareBySecondElement);  
    
    for (const auto& row : p) {  
        for (int num : row) {  
            cout << num << " ";  
        }  
        cout << endl; 
    }  
    return 0;  
}  


#include <vector>  
#include <algorithm>  
#include <iostream>  

using namespace std;  

// Comparator function to sort based on the third element  
bool compareByThirdElement(const vector<int>& a, const vector<int>& b) {   
    return a[2] < b[2]; // Sort by the third element in Ascending Order  
    // return a[2] > b[2]; // Sort by the third element in Descending Order  
}  

int main() {  
    vector<vector<int>> p = {{3, 2, 1}, {1, 5, 3}, {2, 3, 1}};  

    // Sort using the comparator function  
    sort(p.begin(), p.end(), compareByThirdElement);  
    
    // Output the sorted vectors  
    for (const auto& row : p) {  
        for (int num : row) {  
            cout << num << " ";  
        }  
        cout << endl;   
    }  
    return 0;  
}  

cout<