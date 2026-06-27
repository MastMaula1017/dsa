// Window valid hai?
// → right badhao

// Window invalid hai?
// → left badhao

//longest substring without repeating characters
#include <iostream>
#include <unordered_map>
#include <string>
#include <algorithm>

using namespace std;

int lengthOfLongestSubstring(string s)
{
    unordered_map<char, int> mp;
    int left = 0;
    int maxLen = 0;
    for (int right = 0; right < s.length(); right++)
    {
        mp[s[right]]++;

        while (mp[s[right]] > 1)
        {
            mp[s[left]]--;
            left++;
        }
        maxLen = max(maxLen, right - left + 1);
    }

    return maxLen;
}
int main()
{
    string s;
    cout << "Enter string: ";
    cin >> s;
    cout << "Length of longest substring without repeating characters: "<< lengthOfLongestSubstring(s) << endl;

    return 0;
}

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int sum = 0;

        // Step 1: First window ka sum
        for(int i = 0; i < k; i++)
        {
            sum += nums[i];
        }

        // Step 2: Maximum sum abhi first window ka hai
        int maxSum = sum;

        // Step 3: Window slide karo
        for(int i = k; i < nums.size(); i++)
        {
            sum = sum - nums[i - k] + nums[i];//i-k outgoing last value nums[i] incoming 

            maxSum = max(maxSum, sum);
        }

        // Step 4: Maximum average return karo
        return (double)maxSum / k;
    }
};


class Solution {
public:

    bool isVowel(char ch)
    {
        return ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u';
    }

    int maxVowels(string s, int k) {

        int count = 0;

        // First window
        for(int i = 0; i < k; i++)
        {
            if(isVowel(s[i]))
                count++;
        }

        int maxCount = count;

        // Slide the window
        for(int i = k; i < s.length(); i++)
        {
            if(isVowel(s[i-k]))
                count--;

            if(isVowel(s[i]))
                count++;

            maxCount = max(maxCount, count);
        }

        return maxCount;
    }
};



class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if(s1.length() > s2.length())
            return false;

        unordered_map<char, int> mp1;
        unordered_map<char, int> mp2;

        // Frequency of s1
        for(char ch : s1)
        {
            mp1[ch]++;
        }

        int k = s1.length();

        // First window
        for(int i = 0; i < k; i++)
        {
            mp2[s2[i]]++;
        }

        if(mp1 == mp2)
            return true;

        // Sliding window
        for(int i = k; i < s2.length(); i++)
        {
            // Remove outgoing character
            mp2[s2[i-k]]--;

            if(mp2[s2[i-k]] == 0)
            {
                mp2.erase(s2[i-k]);
            }

            // Add incoming character
            mp2[s2[i]]++;

            if(mp1 == mp2)
            {
                return true;
            }
        }

        return false;
    }
};