//arr =  {16, 17, 4, 3, 5, 2}
//output: 17 -1 5 5 -1 -1
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    for(int i = 0; i < n; i++)
    {
        int nextGreater = -1;

        for(int j = i + 1; j < n; j++)
        {
            if(arr[j] > arr[i])
            {
                nextGreater = arr[j];
                break;
            }
        }
        cout << nextGreater << " ";
    }
    return 0;
}
    
    // Print the results space-separated
    for (int i = 0; i < n; ++i) {
        cout << result[i] << (i == n - 1 ? "" : " ");
    }
    cout << endl;
    
    return 0;
}


// #include <iostream>
// #include <vector>
// #include <numeric>

// using namespace std;

// int main() {
//     int n;
//     if (!(cin >> n)) return 0;
    
//     vector<int> traffic(n);
//     long long total_sum = 0;
    
//     for (int i = 0; i < n; ++i) {
//         cin >> traffic[i];
//         total_sum += traffic[i];
//     }
    
//     long long left_sum = 0;
//     int equilibrium_index = -1;
    
//     for (int i = 0; i < n; ++i) {
//         // total_sum - left_sum - traffic[i] gives the right sum
//         if (left_sum == (total_sum - left_sum - traffic[i])) {
//             equilibrium_index = i;
//             break;
//         }
//         left_sum += traffic[i];
//     }
    
//     cout << equilibrium_index << endl;
//     return 0;
// }

// #include <iostream>
// #include <vector>
// #include <climits>
// #include <algorithm> // Required for max()

// using namespace std;

// int main() {
//     int n;
//     if (!(cin >> n)) return 0;
//     vector<int> arr(n); 
    
//     for(int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int sum = 0;
//     int maxSum = INT_MIN;

//     // 2. Fixed arr.size() by using arr.size() on a proper vector container
//     for(int i = 0; i < arr.size(); i++) {
//         sum = sum + arr[i];
        
//         // 3. Update maxSum FIRST so it captures the highest number, 
//         // even if it's a negative value.
//         maxSum = max(maxSum, sum);
        
//         if(sum < 0) {
//             sum = 0;
//         }
//     }
//     cout << maxSum << endl;

//     return 0;
// }


// #include<iostream>
// #include<vector>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int arr[n];

//     for(int i=0;i<n;i++)
//     {
//         cin>>arr[i];
//     }
//     int maxCount=1;
//     int current=1;
//     for(int i=1;i<n;i++)
//     {
//         if(arr[i]>arr[i-1])
//         {
//             current++;
//         }
//         else{
//             current=1;
//         }
//         maxCount=max(maxCount,current);
//     }

//     return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// int main()
// {
//     vector<int> arr;
//     int n;
    
//     while(cin>>n)
//     {
//         arr.push_back(n);
//     }
//     int maxCount=1;
//     int current=1;

//     for(int i=1;i<arr.size();i++)
//     {
//         if(arr[i]>arr[i-1])
//         {
//             current++;
//         }
//         else
//         {
//             current=1;
//         }
//         maxCount=max(maxCount,current);
//     }

//     return 0;
// }


// #include <iostream>
// #include <vector>
// #include <algorithm>

// using namespace std;

// int main() {
//     int n;
//     if (!(cin >> n)) return 0;
    
//     // Safely allocate memory dynamically at runtime
//     vector<int> consumption(n);
//     for (int i = 0; i < n; ++i) {
//         cin >> consumption[i];
//     }
    
//     // Edge case: If there's less than 2 hours of data, no increase can be tracked
//     if (n < 2) {
//         cout << 0 << endl;
//         return 0;
//     }
    
//     // Initialize tracking variables
//     int min_so_far = consumption[0];
//     int max_increase = 0;
    
//     // Traverse the array starting from the second element
//     for (int i = 1; i < n; ++i) {
//         // If current consumption is higher than our minimum recorded so far, calculate potential gain
//         if (consumption[i] > min_so_far) {
//             max_increase = max(max_increase, consumption[i] - min_so_far);
//         } else {
//             // Otherwise, we found a new lowest baseline consumption
//             min_so_far = consumption[i];
//         }
//     }
    
//     cout << max_increase << endl;
//     return 0;
// }


