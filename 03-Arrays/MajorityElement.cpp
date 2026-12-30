// Approach: Boyer-Moore Voting Algorithm
// Time: O(n) | Auxiliary Space: O(1)

#include <vector>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ans = 0, count = 0;

        for(int num : nums) {
            if(count == 0) ans = num;
            count += (ans == num) ? 1 : -1;
        }
        return ans;
    }
};