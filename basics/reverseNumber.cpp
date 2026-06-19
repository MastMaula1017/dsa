// #include <iostream>
// using namespace std;
// Logic
// Take last digit using % 10.
// Remove last digit using / 10.
// int main()
// {
//     int n, reverse = 0;
//     cout << "Enter number: ";
//     cin >> n;

//     while(n > 0)
//     {
//         int digit = n % 10;
//         reverse = reverse * 10 + digit;
//         n = n / 10;
//     }
//     cout << "Reverse = " << reverse;

//     return 0;
// }


#include <iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout << "Enter number: ";
    cin >> n;

    while(n> 0){
        int ld = n%10;
        sum=sum+ld;
        int g = n/10;
        n=g;
    }
    cout<<sum;
    return 0;
}
