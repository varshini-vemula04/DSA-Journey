// Approach: Two Indices + Direct Placement
// Time: O(n) | Auxiliary Space: O(1)
// Output vector requires O(n) space.

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int i = 0, j = 1;
        vector<int> ans(nums.size());

        for(int num : nums) {
            if(num > 0) {
                ans[i] = num;
                i += 2;
            } else {
                ans[j] = num;
                j += 2;
            }
        }
        return ans;
    }
};