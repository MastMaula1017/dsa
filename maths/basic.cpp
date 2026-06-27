// Find Largest of 2 or 3 Numbers
// Check Positive/Negative/Zero
// Power of a Number (a^b)
// Count Even and Odd Digits
// Check Perfect Square (basic)
// Check Divisibility

//Reverse number
int rev = 0;
while(n > 0)
{
    int digit = n % 10;
    rev = rev * 10 + digit;
    n = n / 10;
}

cout << rev;


//Palindrome Number
int original = n;
int rev = 0;

while(n > 0)
{
    int digit = n % 10;
    rev = rev * 10 + digit;
    n = n / 10;
}

if(original == rev)
    return true;
else
    return false;

//prime

bool isPrime(int n)
{
    if(n <= 1)
        return false;

    for(int i = 2; i * i <= n; i++)
    {
        if(n % i == 0)
            return false;
    }

    return true;
}

int gcd(int a, int b)
{
    int ans = 1;

    for(int i = 1; i <= min(a,b); i++)
    {
        if(a % i == 0 && b % i == 0)
        {
            ans = i;
        }
    }
    return ans;
}

int gcd(int a, int b)
{
    while(b != 0)
    {
        int rem = a % b;
        a = b;
        b = rem;
    }

    return a;
}

//!LCM = (a * b) / GCD


bool isLeap(int year)
{
    if(year % 400 == 0)
        return true;

    if(year % 4 == 0 && year % 100 != 0)
        return true;

    return false;
}

int factorial(int n)
{
    int fact = 1;

    for(int i = 1; i <= n; i++)
    {
        fact *= i;
    }

    return fact;
}

//Sum of Digits

int sum = 0;

while(n > 0)
{
    sum += n % 10;
    n /= 10;
}

return sum;

//Fibonacci
int a = 0;
int b = 1;

for(int i = 2; i <= n; i++)
{
    int c = a + b;
    a = b;
    b = c;
}


//Armstrong Number

int original = n;
int sum = 0;

while(n > 0)
{
    int digit = n % 10;
    sum += digit * digit * digit;
    n /= 10;
}

if(sum == original)
    return true;

return false;

//decimal to binary
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;

    string ans = "";

    while(n > 0)
    {
        ans += (n % 2) + '0';
        n /= 2;
    }

    reverse(ans.begin(), ans.end());

    cout << ans;
}

//binary to decimal

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int binary;
    cin >> binary;

    int decimal = 0;
    int power = 0;

    while(binary > 0)
    {
        int digit = binary % 10;

        decimal = decimal + digit * pow(2, power);

        power++;

        binary = binary / 10;
    }

    cout << decimal;
}

//Range prime number
#include <iostream>
using namespace std;

bool isPrime(int n)
{
    if(n <= 1)
        return false;

    for(int i = 2; i * i <= n; i++)
    {
        if(n % i == 0)
            return false;
    }

    return true;
}

int main()
{
    int start, end;
    cin >> start >> end;

    for(int i = start; i <= end; i++)
    {
        if(isPrime(i))
        {
            cout << i << " ";
        }
    }

    return 0;
}