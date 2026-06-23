#include<vector>
#include<algorithm>
class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int pivot = -1;
        int n = nums.size();

        // Step 1: Find pivot
        for(int i = n - 2; i >= 0; i--)
        {
            if(nums[i] < nums[i + 1])
            {
                pivot = i;
                break;
            }
        }
        // Step 2: If pivot exists
        if(pivot != -1)
        {
            for(int i = n - 1; i > pivot; i--)
            {
                if(nums[i] > nums[pivot])
                {
                    swap(nums[i], nums[pivot]);
                    break;
                }
            }
        }
        // Step 3: Reverse right part
        reverse(nums.begin() + pivot + 1, nums.end());
    }
};

//Merge intervals
vector<vector<int>> merge(vector<vector<int>>& intervals)
{
    sort(intervals.begin(), intervals.end());
    vector<vector<int>> ans;//array of arrays 
    ans.push_back(intervals[0]);
// [
//  [1,3],
//  [2,6],
//  [8,10]
// ]
//lastEnd-> ans vector last element which 6 in [1,6]
//currentStart-> current element which 8 in [8,10]
//currentEnd-> current element which 10 in [8,10]
    for(int i = 1; i < intervals.size(); i++)
    {
        int currentStart = intervals[i][0];//2
        int currentEnd = intervals[i][1];//6

        int lastEnd = ans.back()[1];

        if(currentStart <= lastEnd)
        {
            ans.back()[1] = max(lastEnd, currentEnd);
        }
        else
        {
            ans.push_back(intervals[i]);
        }
    }

    return ans;
}