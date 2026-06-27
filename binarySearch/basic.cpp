int low = 0;
int high = n - 1;

while(low <= high)
{
    int mid = (low + high) / 2;

    if(arr[mid] == target)
    {
        return mid;
    }
    else if(arr[mid] < target)
    {
        low = mid + 1;
    }
    else
    {
        high = mid - 1;
    }
}

return -1;


class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {

        int low = 0;
        int high = nums.size() - 1;

        while(low <= high)
        {
            int mid = low + (high - low) / 2;

            if(nums[mid] == target)
            {
                return mid;
            }
            else if(nums[mid] < target)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }

        return low;
    }
};

int mySqrt(int x)
{
int ans = -1;

while(low <= high)
{
    int mid = low + (high - low) / 2;
//if(1LL * mid * mid <= x)
    if(mid * mid <= x)
    {
        ans = mid;
        low = mid + 1;
    }
    else
    {
        high = mid - 1;
    }
}

return ans;
}