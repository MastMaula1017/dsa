#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;

    if(s.length() != 8)
    {
        cout << "Invalid";
        return 0;
    }
    // First 2 uppercase letters
    for(int i = 0; i < 2; i++)
    {
        if(!isupper(s[i]))
        {
            cout << "Invalid";
            return 0;
        }
    }
    // Next 4 digits
    for(int i = 2; i < 6; i++)
    {
        if(!isdigit(s[i]))
        {
            cout << "Invalid";
            return 0;
        }
    }
    // Last 2 uppercase letters
    for(int i = 6; i < 8; i++)
    {
        if(!isupper(s[i]))
        {
            cout << "Invalid";
            return 0;
        }
    }
    cout << "Valid";

    return 0;
}

#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string password;
    cin >> password;

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecial = false;

    if(password.length() < 8)
    {
        cout << "Weak";
        return 0;
    }

    for(int i = 0; i < password.length(); i++)
    {
        if(isupper(password[i]))
            hasUpper = true;

        else if(islower(password[i]))
            hasLower = true;

        else if(isdigit(password[i]))
            hasDigit = true;

        else
            hasSpecial = true;
    }

    if(hasUpper && hasLower && hasDigit && hasSpecial)
        cout << "Strong";
    else
        cout << "Weak";

    return 0;
}


#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string first, last;

    cin >> first >> last;

    // Convert first name to lowercase
    for(int i = 0; i < first.length(); i++)
    {
        first[i] = tolower(first[i]);
    }

    // Convert last name to lowercase
    for(int i = 0; i < last.length(); i++)
    {
        last[i] = tolower(last[i]);
    }

    cout << first << "." << last << "@company.com";

    return 0;
}

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    string word = "";

    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] != ' ')
        {
            word += s[i];
        }
        else
        {
            reverse(word.begin(), word.end());
            cout << word << " ";
            word = "";
        }
    }

    // Reverse the last word
    reverse(word.begin(), word.end());
    cout << word;

    return 0;
}



#include <iostream>
#include <map>
using namespace std;

int main()
{
    string s;
    cin >> s;

    map<char, int> freq;

    // Count frequency
    for(char ch : s)
        freq[ch]++;

    // Print in first appearance order
    for(char ch : s)
    {
        if(freq[ch] != 0)
        {
            cout << ch << " " << freq[ch] << endl;
            freq[ch] = 0;   // Mark as printed
        }
    }

    return 0;
}



#include <iostream>
#include <map>
using namespace std;

int main()
{
    string s;
    cin >> s;

    map<char, bool> visited;

    for(char ch : s)
    {
        if(visited[ch] == false)
        {
            cout << ch;
            visited[ch] = true;
        }
    }

    return 0;
}



#include <iostream>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    string word = "";
    string longest = "";

    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] != ' ')
        {
            word = word + s[i];
        }
        else
        {
            if(word.length() > longest.length())
            {
                longest = word;
            }

            word = "";
        }
    }

    // Check last word
    if(word.length() > longest.length())
    {
        longest = word;
    }

    cout << longest;

    return 0;
} 

//count words in sentence
#include <iostream>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    string word = "";
    int count = 0;

    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] != ' ')
        {
            word = word + s[i];
        }
        else
        {
            if(word != "")
            {
                count++;
                word = "";
            }
        }
    }
    // Count the last word
    if(word != "")
    {
        count++;
    }

    cout << count;

    return 0;
}
//Anagram

#include <iostream>
#include <map>
using namespace std;

int main()
{
    string s1, s2;
    cin >> s1 >> s2;

    if(s1.length() != s2.length())
    {
        cout << "No";
        return 0;
    }

    map<char, int> mp;

    for(int i = 0; i < s1.length(); i++)
    {
        mp[s1[i]]++;
    }

    for(int i = 0; i < s2.length(); i++)
    {
        mp[s2[i]]--;
    }

    for(int i = 0; i < s1.length(); i++)
    {
        if(mp[s1[i]] != 0)
        {
            cout << "No";
            return 0;
        }
    }

    cout << "Yes";

    return 0;
}
//a3b2c4

#include <iostream>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int count = 1;

    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] == s[i + 1])
        {
            count++;
        }
        else
        {
            cout << s[i] << count;
            count = 1;
        }
    }

    return 0;
}

//rotation
#include <iostream>
using namespace std;

int main()
{
    string s1, s2;

    cin >> s1 >> s2;

    if(s1.length() != s2.length())
    {
        cout << "No";
        return 0;
    }

    string temp = s1 + s1;

    if(temp.find(s2) != string::npos)
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }

    return 0;
}


//Smallest Window Containing All Characters

#include <iostream>
#include <map>
using namespace std;

int main()
{
    string s, p;
    cin >> s >> p;

    map<char, int> mp;

    for(int i = 0; i < p.length(); i++)
    {
        mp[p[i]]++;
    }

    int left = 0;
    int count = p.length();

    int start = -1;
    int minLen = s.length() + 1;

    for(int right = 0; right < s.length(); right++)
    {
        if(mp[s[right]] > 0)
        {
            count--;
        }

        mp[s[right]]--;

        while(count == 0)
        {
            if(right - left + 1 < minLen)
            {
                minLen = right - left + 1;
                start = left;
            }

            mp[s[left]]++;

            if(mp[s[left]] > 0)
            {
                count++;
            }

            left++;
        }
    }

    if(start == -1)
    {
        cout << -1;
    }
    else
    {
        for(int i = start; i < start + minLen; i++)
        {
            cout << s[i];
        }
    }

    return 0;
}


//mapping to one 


#include <iostream>
#include <map>
using namespace std;

int main()
{
    string s1, s2;
    cin >> s1 >> s2;

    if(s1.length() != s2.length())
    {
        cout << "No";
        return 0;
    }

    map<char, char> mp1;
    map<char, char> mp2;

    for(int i = 0; i < s1.length(); i++)
    {
        // Check mapping from s1 to s2
        if(mp1.count(s1[i]))
        {
            if(mp1[s1[i]] != s2[i])
            {
                cout << "No";
                return 0;
            }
        }
        else
        {
            mp1[s1[i]] = s2[i];
        }

        // Check mapping from s2 to s1
        if(mp2.count(s2[i]))
        {
            if(mp2[s2[i]] != s1[i])
            {
                cout << "No";
                return 0;
            }
        }
        else
        {
            mp2[s2[i]] = s1[i];
        }
    }

    cout << "Yes";

    return 0;
}