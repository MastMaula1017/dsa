#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int secondLargest(vector<int>& arr)
{
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int num : arr)
    {
        if(num > largest)
        {
            secondLargest = largest;
            largest = num;
        }
        else if(num > secondLargest && num != largest)
        {
            secondLargest = num;
        }
    }
    return secondLargest;
}

bool isSorted(vector<int>& arr)
{
    for(int i = 0; i < arr.size() - 1; i++)
    {
        if(arr[i] > arr[i + 1])
        {
            return false;
        }
    }
    return true;
}

int removeDuplicates(vector<int>& arr)
{
    if(arr.size() == 0)
        return 0;

    int i = 0;

    for(int j = 1; j < arr.size(); j++)
    {
        if(arr[i] != arr[j])
        {
            i++;
            arr[i] = arr[j];
        }
    }
    return i + 1;
}

void moveZeroes(vector<int>& nums)
{
    int i = 0;

    for(int j = 0; j < nums.size(); j++)
    {
        if(nums[j] != 0)
        {
            swap(nums[i], nums[j]);
            i++;
        }
    }
}

void leftRotateByOne(vector<int>& arr)
{
    int n = arr.size();

    int temp = arr[0];

    for(int i = 1; i < n; i++)
    {
        arr[i - 1] = arr[i];
    }
    arr[n - 1] = temp;
}

void leftRotateByK(vector<int>& arr, int k)
{
    int n = arr.size();
    k = k % n;
//after every 7 rotations the array returns to its original arrangement.
//so k = 10 % 7 = 3 will be same as 10 rotation
    reverse(arr.begin(), arr.begin() + k);//! reverse first k elements

    reverse(arr.begin() + k, arr.end());//reverse rest elements

    reverse(arr.begin(), arr.end()); //reverse whole array
}

int missingNumber(vector<int>& arr, int n)
{
    int expectedSum = n * (n + 1) / 2;
    int actualSum = 0;

    for(int num : arr)
    {
        actualSum += num;
    }
    return expectedSum - actualSum;
}

int findMaxConsecutiveOnes(vector<int>& nums)
{
    int currentCount = 0;
    int maxCount = 0;

    for(int num : nums)
    {
        if(num == 1)
        {
            currentCount++;
            maxCount = max(maxCount, currentCount);
        }
        else
        {
            currentCount = 0;
        }
    }
    return maxCount;
}
vector<int> unionArray(vector<int>& arr1, vector<int>& arr2)
{
    set<int> st;

    for(int x : arr1)
    {
        st.insert(x);
    }

    for(int x : arr2)
    {
        st.insert(x);
    }

    vector<int> ans;

    for(int x : st)
    {
        ans.push_back(x);
    }
    return ans;
}

void prime(vector<int> &arr)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i] % == 0 && arr[i] % 1 == 0)
        {
            
            cout<<prime number;
        }
    }
}

vector<int> unionArray(vector<int>& arr1, vector<int>& arr2)
{
    int i = 0;
    int j = 0;

    vector<int> ans;

    while(i < arr1.size() && j < arr2.size())
    {
        if(arr1[i] <= arr2[j])
        {
            if(ans.empty() || ans.back() != arr1[i])
            {
                ans.push_back(arr1[i]);
            }
            i++;
        }
        else
        {
            if(ans.empty() || ans.back() != arr2[j])
            {
                ans.push_back(arr2[j]);
            }
            j++;
        }
    }

    while(i < arr1.size())
    {
        if(ans.empty() || ans.back() != arr1[i])
        {
            ans.push_back(arr1[i]);
        }
        i++;
    }

    while(j < arr2.size())
    {
        if(ans.empty() || ans.back() != arr2[j])
        {
            ans.push_back(arr2[j]);
        }
        j++;
    }

    return ans;
}



int main()
{
    vector<int> arr = {5, 12, 3, 12, 8};

    cout << secondLargest(arr);

    return 0;
}