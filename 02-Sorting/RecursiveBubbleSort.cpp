// Time: O(n^2), Best Case: O(n)
// Auxiliary Space: O(n) recursion stack

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void sort(vector<int>& nums, int n) {
        if(n <= 1) return;

        bool swapped = false;

        for(int i = 0; i < n-1; i++) {
            if(nums[i] > nums[i+1]) {
                swap(nums[i], nums[i+1]);
                swapped = true;
            }
        }

        if(!swapped) return;

        sort(nums, n-1);
    }

    vector<int> bubbleSort(vector<int>& nums) {
        sort(nums, nums.size());
        return nums;
    }
};