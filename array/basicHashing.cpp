#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target)
{
    unordered_map<int,int> mp;

    for(int i = 0; i < nums.size(); i++)
    {
        int need = target - nums[i];

        if(mp.find(need) != mp.end())
        {
            return {mp[need],i}; //return index of need suppose need=2 it will return 0
        }
        mp[nums[i]] = i;//store in map 2->0 matlab array mai i=0 pe 2 value hai isko store karo 
    }

    return {};
}



//mp[1]++; 1 -> 1 after this 1 -> 2
void frequencyCount(vector<int>& arr)
{
    unordered_map<int,int> mp;

    for(int i = 0; i < arr.size(); i++)
    {
        mp[arr[i]]++;
    }

    for(auto it : mp)
    {
        cout << it.first << " -> "
             << it.second << endl;
    }
}

class Solution {
  public:
    vector<int> frequencyCount(vector<int>& arr) {
        int n = arr.size();

        vector<int> freq(n, 0);

        for(int i = 0; i < n; i++) {
            freq[arr[i] - 1]++;
        }

        return freq;
    }
};

vector<int> intersection(vector<int>& arr1,vector<int>& arr2)
{
    int i = 0;
    int j = 0;

    vector<int> ans;

    while(i < arr1.size() && j < arr2.size())
    {
        if(arr1[i] < arr2[j])
        {
            i++;
        }
        else if(arr1[i] > arr2[j])
        {
            j++;
        }
        else
        {
            ans.push_back(arr1[i]);
            i++;
            j++;
        }
    }
    return ans;
}

//Best Time to Buy and Sell Stock
//Pattern: Running Minimum

int maxProfit(vector<int>& prices)
{
    int minPrice = prices[0];
    int maxProfit = 0;

    for(int i = 1; i < prices.size(); i++)
    {
        int profit = prices[i] - minPrice;

        maxProfit = max(maxProfit, profit);

        minPrice = min(minPrice, prices[i]);
    }

    return maxProfit;
}
//Boyer-Moore
int majorityElement(vector<int> &nums)
{

int candidate = 0;
int count = 0;

for(int num : nums)
{
    if(count == 0)
    {
        candidate = num;
    }
    if(num == candidate)
    {
        count++;
    }
    else
    {
        count--;
    }
}
    return candidate;
}

//kadane problem
int maxSubArray(vector<int>& nums)
{
    int sum = 0;
    int maxSum = INT_MIN;

    for(int i = 0; i < nums.size(); i++)
    {
        sum += nums[i];
        maxSum = max(maxSum, sum);

    if(sum < 0)
    {
        sum = 0;
    }
}
    return maxSum;
}


//prefix sum

int maxSubArray(vector<int>& arr)
{
    //[1,2,3,4] i=1
    //[1,3,5]
    vector<int> ans;
    int sum=0;
    for(int i=0;i<arr.size();i++)
    {
        sum=arr[i]+sum;
        ans.push_back(sum);
    }
}
//!Doubt
//[1,2,3]
//i-> subarray kahan se hoga, j->subarray kahan pe end hoga
int longestSubarray(vector<int>& arr, int k)
{
    int maxLen = 0;

    for(int i = 0; i < arr.size(); i++)
    {
        int sum = 0;

        for(int j = i; j < arr.size(); j++)
        {
            sum += arr[j];

            if(sum==k)
            {
                maxLen = max(maxLen,j-i+1);
            }
        }
    }
    return maxLen;
}

//!Do
//LeaderElement
//running max from right
vector<int> leaders(vector<int>& arr)
{
    vector<int> ans;

    int maxRight = arr[arr.size()-1];

    ans.push_back(maxRight);

    for(int i = arr.size()-2; i >= 0; i--)
    {
        if(arr[i] >= maxRight)
        {
            ans.push_back(arr[i]);

            maxRight = arr[i];
        }
    }

    reverse(ans.begin(), ans.end());

    return ans;
}


//postive negative and soo on 
vector<int> rearrangeArray(vector<int>& nums)
{
    int n = nums.size();

    vector<int> ans(n);

    int pos = 0; // even index
    int neg = 1; // odd index

    for(int i = 0; i < n; i++)
    {
        if(nums[i] > 0)
        {
            ans[pos] = nums[i];
            pos += 2;
        }
        else
        {
            ans[neg] = nums[i];
            neg += 2;
        }
    }
    return ans;
}

// | Problem              | Pattern                    |
// | -------------------- | -------------------------- |
// | Remove Duplicates    | Two Pointers               |
// | Move Zeroes          | Two Pointers               |
// | Two Sum              | HashMap                    |
// | Frequency Count      | HashMap                    |
// | Buy & Sell Stock     | Running Minimum            |
// | Leaders in Array     | Running Maximum from Right |
// | Majority Element     | Boyer-Moore                |
// | Maximum Subarray Sum | Kadane                     |
// | Rearrange by Sign    | Index Placement            |




//[1,2,3,4]

vector<int>  ProductofArrayExceptSelf(vector<int> &arr)
{
    vector<int> ans;
   

    for(int i=0;i<arr.size();i++)
    {
         int p=1;
        for(int j=0;j<arr.size();j++)
        {
            if(i!=j)
            {
                p=p*arr[j];
            }
        }
        ans.push_back(p);// ans[i] = p; -> works only if vector size is predefined
    }
    return ans;
}
// If you only do 25 questions

// Do these:

// Two Sum
// Contains Duplicate
// Longest Substring Without Repeating Characters
// 3Sum
// Binary Search
// Search in Rotated Sorted Array
// Reverse Linked List
// Linked List Cycle
// Valid Parentheses
// Daily Temperatures
// Maximum Depth of Binary Tree
// Diameter of Binary Tree
// Validate BST
// Kth Largest Element
// Number of Islands
// Course Schedule
// Clone Graph
// House Robber
// Coin Change
// LIS
// Partition Equal Subset Sum
// Combination Sum
// Jump Game
// Majority Element
// Majority Element II

bool linearSearch(vector<int> &arr,int target)
{
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]==target) return true;
    }
    return false;
}

 int longestConsecutive(vector<int>& arr)
 {
    int longest=0;

    for(int i=0;i<arr.size();i++)
    {
        int count=0;
        int x=arr[i];

        while(linearSearch(arr,x+1))
        {
            x++;
            count++;
        }
        longest=max(longest,count);
    }
    return longest;
 }


 