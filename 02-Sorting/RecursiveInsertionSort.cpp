// Time: O(n^2), Best Case: O(n)
// Auxiliary Space: O(n) recursion stack

#include <vector>
using namespace std;

class Solution {
public:
    void sort(vector<int>& nums, int n) {
        if(n <= 1) return;

        sort(nums, n-1);

        int key = nums[n-1];
        int j = n-2;

        while(j >= 0 && nums[j] > key) {
            nums[j+1] = nums[j];
            j--;
        }

        nums[j+1] = key;
    }

    vector<int> insertionSort(vector<int>& nums) {
        sort(nums, nums.size());
        return nums;
    }
};