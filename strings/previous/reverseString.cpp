#include <iostream>
using namespace std;
//    reverse(str.begin(), str.end());
int main() {
    string str;
    cin >> str;

    int start = 0;
    int end = str.length() - 1;

    while (start < end) {
        swap(str[start], str[end]);
        start++;
        end--;
    }
    cout << str;

    return 0;
}