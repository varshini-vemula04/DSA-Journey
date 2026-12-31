#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currSum = 0, maxSum = INT_MIN;

        for(int num : nums) {
            if(currSum < 0) currSum = 0;

            currSum += num;
            maxSum = max(maxSum, currSum);
        }
        return maxSum;
    }
};