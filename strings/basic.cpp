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


class Solution {
public:
    int firstUniqChar(string s) {

        unordered_map<char,int> mp;

        // Frequency count
        for(char ch : s)
        {
            mp[ch]++;
        }

        // First unique character find
        for(int i = 0; i < s.length(); i++)
        {
            if(mp[s[i]] == 1)
            {
                return i;
            }
        }

        return -1;
    }
};
//Optimized Version (a-z only)
class Solution {
public:
    int firstUniqChar(string s) {

        vector<int> freq(26,0);

        for(char ch : s)
        {
            freq[ch - 'a']++;
        }

        for(int i = 0; i < s.length(); i++)
        {
            if(freq[s[i] - 'a'] == 1)
            {
                return i;
            }
        }

        return -1;
    }
};


class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string ans = "";

        for(int i = 0; i < strs[0].size(); i++)
        {
            char ch = strs[0][i];

            for(int j = 1; j < strs.size(); j++)
            {
                if(i >= strs[j].size() || strs[j][i] != ch)
                {
                    return ans;
                }
            }

            ans += ch;
        }

        return ans;
    }
};

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string prefix = strs[0];

        for(int i = 1; i < strs.size(); i++)
        {
            while(strs[i].find(prefix) != 0)
            {
                prefix.pop_back();
            }
        }

        return prefix;
    }
};



bool isStrong(int n) {

    int num = n;
    int p = 1;
    int add = 0;
    int digit=0;

    while(n)
    {
        digit = n % 10;

        for(int i = 1; i<=digit; i++)
        {
            p = p * i;
        }

        add = add + p;
        n=n/10;
        p=1;
    }

    if(num == add)
        return true;

    return false;
}


class Solution {
public:
    void reverseString(vector<char>& s) {

        int i = 0;
        int j = s.size() - 1;

        while(i < j)
        {
            swap(s[i], s[j]);

            i++;
            j--;
        }
    }
}; 



class Solution {
public:
    int lengthOfLastWord(string s) {

        int i = s.length() - 1;

        while(i >= 0 && s[i] == ' ')
        {
            i--;
        }

        int len = 0;

        while(i >= 0 && s[i] != ' ')
        {
            len++;
            i--;
        }

        return len;
    }
};