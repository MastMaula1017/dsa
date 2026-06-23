//STL Alternative (Using stringstream)
#include <iostream>
#include <sstream>
using namespace std;

int main() {

    string str;
    getline(cin, str);
    stringstream ss(str);
    string word;
    string longest = "";

    while (ss >> word) {
        if (word.length() > longest.length()) {
            longest = word;
        }
    }
    cout << "Longest word: " << longest;

    return 0;
}


// #include <iostream>
// using namespace std;

// int main() {
//     string str;
//     getline(cin, str);
//     string word = "";
//     string longest = "";

//     for (char ch : str) {
//         if (ch != ' ') {
//             word += ch;
//         }
//         else {

//             if (word.length() > longest.length()) {
//                 longest = word;
//             }

//             word = "";
//         }
//     }

//     // Check last word
//     if (word.length() > longest.length()) {
//         longest = word;
//     }

//     cout << "Longest word: " << longest;

//     return 0;
// }