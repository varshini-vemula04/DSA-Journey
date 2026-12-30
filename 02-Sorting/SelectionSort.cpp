// Time: O(n^2)
// Auxiliary Space: O(1)

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> selectionSort(vector<int>& nums) {
        int n = nums.size();

        for(int i = 0; i < n-1; i++) {
            int mini = i;

            for(int j = i+1; j < n; j++) {
                if(nums[j] < nums[mini])
                    mini = j;
            }

            swap(nums[i], nums[mini]);
        }
        return nums;
    }
};