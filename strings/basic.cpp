class Solution {
public:
    bool isPalindrome(string s) {

        int i = 0;
        int j = s.length() - 1;

        while(i < j)
        {
            if(!isalnum(s[i]))
            {
                i++;
            }
            else if(!isalnum(s[j]))
            {
                j--;
            }
            else
            {
                if(tolower(s[i]) != tolower(s[j]))
                {
                    return false;
                }

                i++;
                j--;
            }
        }

        return true;
    }

// Placement Optimization
// Agar interviewer bole:
// Only lowercase letters (a-z)
// Toh HashMap ki jagah:
// vector<int> freq(26,0);
// use karna better hai.
// Ye faster bhi hai aur space fixed hai.

bool isAnagram(string s, string t) {

        if(s.length() != t.length())
        {
            return false;
        }

        unordered_map<char,int> mp;

        for(char ch : s)
        {
            mp[ch]++;
        }

        for(char ch : t)
        {
            mp[ch]--;
        }

        for(auto it : mp)
        {
            if(it.second != 0)
            {
                return false;
            }
        }

        return true;
    }
};    
