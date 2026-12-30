// Average Time: O(n log n)
// Worst Time: O(n^2)
// Auxiliary Space: O(log n) average, O(n) worst

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int partition(vector<int>& nums, int low, int high) {
        int pivot = nums[low];
        int i = low;
        int j = high;

        while(i < j) {
            while(i < high && nums[i] <= pivot)
                i++;

            while(j > low && nums[j] > pivot)
                j--;

            if(i < j)
                swap(nums[i], nums[j]);
        }

        swap(nums[low], nums[j]);
        return j;
    }

    void sort(vector<int>& nums, int low, int high) {
        if(low >= high) return;

        int p = partition(nums, low, high);

        sort(nums, low, p-1);
        sort(nums, p+1, high);
    }

    vector<int> quickSort(vector<int>& nums) {
        sort(nums, 0, (int)nums.size()-1);
        return nums;
    }
};