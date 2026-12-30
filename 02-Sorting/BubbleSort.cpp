// Time: O(n^2), Best Case: O(n)
// Auxiliary Space: O(1)

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> bubbleSort(vector<int>& nums) {
        int n = nums.size();

        for(int i = n-1; i > 0; i--) {
            bool swapped = false;

            for(int j = 0; j < i; j++) {
                if(nums[j] > nums[j+1]) {
                    swap(nums[j], nums[j+1]);
                    swapped = true;
                }
            }

            if(!swapped) break;
        }
        return nums;
    }
};