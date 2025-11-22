#include <iostream>  
#include <vector>  
#include <climits> // for INT_MAX  
using namespace std;  

void solution_function() {  
    int n, S;  
    cin >> n;  
    vector<int> arr(n);  
    for (int i = 0; i < n; i++) {  
        cin >> arr[i];  
    }  
    cin >> S;  

    int left = 0, sum = 0, minLength = INT_MAX;  

    for (int right = 0; right < n; right++) {  
        sum += arr[right];  

        while (sum >= S) {  
            minLength = min(minLength, right - left + 1);  
            sum -= arr[left];  
            left++;  
        }  
    }  

    if (minLength == INT_MAX) {  
        cout << 0 << endl;  
    } else {  
        cout << minLength << endl;  
    }  
}  

int main() {  
    solution_function();  
    return 0;  
}  