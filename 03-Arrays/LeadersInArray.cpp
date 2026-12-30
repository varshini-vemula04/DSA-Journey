// Approach: Reverse Traversal + Running Maximum
// Time: O(n) | Auxiliary Space: O(1)
// Space complexity excludes the output vector.

#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
        int maxi = INT_MIN;
        vector<int> ans;

        for(int i = nums.size()-1; i >= 0; i--) {
            if(nums[i] > maxi) {
                ans.push_back(nums[i]);
                maxi = nums[i];
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};