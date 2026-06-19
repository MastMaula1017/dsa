#include<iostream>
#include<vector>
#include<climits>
//#include<bits/stdc++.h>
using namespace std;

int largest(vector<int> &arr)
{   
    int largest=INT_MIN;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]>largest)
        {
            largest=arr[i];
        }
    }
    return largest;
}

int smallest(vector<int> &arr)
{   
    int smallest=INT_MAX;
    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]<smallest)
        {
            smallest=arr[i];
        }
    }
    return smallest;
}

int secondLargest(vector<int> &arr)
{   
    int largest=INT_MIN;
    int secondLargest=INT_MIN;

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i] > largest)
        {
            secondLargest=largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest=arr[i];
        }
    }
    return secondLargest;
}

int secondSmallest(vector<int> &arr)
{   
    int smallest=INT_MAX;
    int secondSmallest=INT_MAX;

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i] < smallest)
        {
            secondSmallest=smallest;
            smallest = arr[i];
        }
        else if(arr[i] < secondSmallest && arr[i] != smallest)
        {
            secondSmallest=arr[i];
        }
    }
    return secondSmallest;
}

bool checkSorted(vector<int> &arr)
{
    for(int i=0;i<arr.size()-1;i++)
    {
        if(arr[i]>arr[i+1]) return false;
    }
    return true;
}

int removeDuplicates(vector<int> &arr)
{
    int i=0;

    for(int j=1;j<arr.size();j++)
    {
        if(arr[j] != arr[i])
        {
            i++;
            arr[i]=arr[j];
        }

    }
    return i+1;
}


void moveZeroes(vector<int> &arr)
{
    int i=0;

    for(int j=0;j<arr.size();j++)
    {
        if(arr[j]!=0)
        {   
            swap(arr[i],arr[j]);
            i++;
        }
    }
}

void leftRotateByOne(vector<int> &arr)
{
    int temp=arr[0];

    for(int i=1;i<arr.size();i++)
    {
        arr[i-1]=arr[i];
    }
    arr[arr.size()-1]=temp;
}

void leftRotateByK(vector<int> &arr,int k)
{
    int n=arr.size();
    k = k%n;
    reverse(arr.begin(), arr.begin() + k);//reverse first k elements
    reverse(arr.begin()+k, arr.end());
    reverse(arr.begin(), arr.end());
}

int missingNumber(vector<int> &arr)
{
    int n = arr.size()+1;
    int expectedSum = n*(n+1)/2;
    int actualSum=0;

    for(int i=0;i<arr.size();i++)
    {
        actualSum=actualSum+arr[i];
    }
    return expectedSum-actualSum;
}

int maximumConsecutiveOnes(vector<int> &arr)
{
    int maxCount=0;
    int currentCount=0;

    for(int i=0;i<arr.size();i++)
    {
        if(arr[i]==1)
        {
            currentCount++;
            maxCount=max(maxCount,currentCount);
        }
        else
        {
            currentCount=0;
        }
    }
    return maxCount;
}


int main()
{
    vector<int> arr = {5, 12, 3, 12, 8};
    int s=secondLargest(arr);
    cout<<s;

}