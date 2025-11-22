////SEARCH IN ROTAED ARRAY lc 33 VIMPPP 






/// MOST ADV WAT TO SOLEVE THIS PROB
class Solution {  
public:  
    int search(vector<int>& nums, int target) {  
        int l = 0;  
        int h = nums.size() - 1;  

        while (l <= h) {  
            int m = l + (h - l) / 2;  

            if (nums[m] == target) {  
                return m; // Target found  
            }  

            // The left side is sorted  
            if (nums[l] <= nums[m]) {  
                if (nums[l] <= target && target < nums[m]) {  
                    h = m - 1; // Target is in the left half  
                } else {  
                    l = m + 1; // Target is in the right half  
                }  
            }   
            // The right side is sorted  
            else {  
                if (nums[m] < target && target <= nums[h]) {  
                    l = m + 1; // Target is in the right half  
                } else {  
                    h = m - 1; // Target is in the left half  
                }  
            }  
        }  
        return -1; // Target not found  
    }  




///METHOD 2=> By USING PVT IDX AND MULTIPLE BS 