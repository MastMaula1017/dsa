#include<iostream>
using namespace std;

// Heapify function
void Heapify(int arr[], int index, int n)
{
    int largest = index;

    int left  = 2 * index + 1;
    int right = 2 * index + 2;

    // check left child
    if(left < n && arr[left] > arr[largest])
    {
        largest = left;
    }

    // check right child
    if(right < n && arr[right] > arr[largest])
    {
        largest = right;
    }

    // swap and recursive heapify
    if(largest != index)
    {
        swap(arr[largest], arr[index]);
        Heapify(arr, largest, n);
    }
}

// Build Max Heap
void BuildMaxHeap(int arr[], int n)
{
    // step down
    for(int i = n/2 - 1; i >= 0; i--)
    {
        Heapify(arr, i, n);
    }
}
condition for heap in dsa

In Data Structures & Algorithms, a Heap is a complete binary tree that follows a specific ordering rule called the heap property.

There are two conditions a binary tree must satisfy to be a heap:

1. Complete Binary Tree Condition

A heap must be a complete binary tree:

All levels are completely filled
Except possibly the last level
The last level is filled from left to right

Example:

        50
      /    \
    30      40
   /  \    /
 10   20  35

This is complete.

But this is NOT complete:

        50
      /    \
    30      40
      \    
      20

Gap on the left side → not a heap.

2. Heap Property (Ordering Condition)

There are two types:

Max Heap

Every parent node must be greater than or equal to its children.

Parent >= Left Child
Parent >= Right Child

Example:

        100
       /   \
      50    80
     / \   /
    20 30 70

Valid max heap.

Min Heap

Every parent node must be smaller than or equal to its children.

Parent <= Left Child
Parent <= Right Child

Example:

         10
       /    \
      20     30
     / \    /
    40 50  60

Valid min heap.

Important Note

A heap is NOT a Binary Search Tree.

In BST:

Left subtree < root < right subtree

In Heap:

Only parent-child relationship matters
No ordering between siblings/subtrees
Time Complexity Facts
Operation	Complexity
Insert	O(log n)
Delete Root	O(log n)
Peek Root	O(1)
Build Heap	O(n)
Array Representation

Heap is usually stored in an array.

For index i:

Left child  = 2i + 1
Right child = 2i + 2
Parent      = (i - 1) / 2

(0-based indexing)

Quick Summary

Heap conditions:

Complete Binary Tree
Heap Property
Max Heap → Parent ≥ Children
Min Heap → Parent ≤ Children
give me code
#include<iostream>
using namespace std;

// Heapify function
void Heapify(int arr[], int index, int n)
{
    int largest = index;

    int left  = 2 * index + 1;
    int right = 2 * index + 2;

    // check left child
    if(left < n && arr[left] > arr[largest])
    {
        largest = left;
    }

    // check right child
    if(right < n && arr[right] > arr[largest])
    {
        largest = right;
    }

    // swap and recursive heapify
    if(largest != index)
    {
        swap(arr[largest], arr[index]);

        Heapify(arr, largest, n);
    }
}

// Build Max Heap
void BuildMaxHeap(int arr[], int n)
{
    // step down
    for(int i = n/2 - 1; i >= 0; i--)
    {
        Heapify(arr, i, n);
    }
}

// Print Heap
void printHeap(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main()
{
    int arr[] = {10,3,8,9,5,13,18,14,11,70};

    int n = sizeof(arr) / sizeof(arr[0]);

    BuildMaxHeap(arr, n);

    cout << "Max Heap:" << endl;

    printHeap(arr, n);

    return 0;
}
Output
Max Heap:
70 14 18 11 5 13 8 9 10 3
Important Logic

For any node at index i:

Left Child  = 2*i + 1
Right Child = 2*i + 2

Heapify:

Finds largest among parent, left child, right child
Swaps if needed
Recursively fixes subtree

BuildMaxHeap:

Starts from last non-leaf node:
n/2 - 1
Moves upward to root.
write code
#include<iostream>
using namespace std;

// Heapify Function
void Heapify(int arr[], int index, int n)
{
    int largest = index;

    int left  = 2 * index + 1;
    int right = 2 * index + 2;

    // check left child
    if(left < n && arr[left] > arr[largest])
    {
        largest = left;
    }

    // check right child
    if(right < n && arr[right] > arr[largest])
    {
        largest = right;
    }

    // swap if needed
    if(largest != index)
    {
        swap(arr[largest], arr[index]);

        // recursive call
        Heapify(arr, largest, n);
    }
}

// Build Max Heap
void BuildMaxHeap(int arr[], int n)
{
    for(int i = n/2 - 1; i >= 0; i--)
    {
        Heapify(arr, i, n);
    }
}

// Heap Sort
void sortArray(int arr[], int n)
{
    for(int i = n - 1; i > 0; i--)
    {
        // move largest element to end
        swap(arr[i], arr[0]);

        // heapify reduced heap
        Heapify(arr, 0, i);
    }
}


// Print Heap
void printHeap(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main()
{
    int arr[] = {10,3,8,9,5,13,18,14,11,70};

    int n = sizeof(arr) / sizeof(arr[0]);

    BuildMaxHeap(arr, n);

    cout << "Max Heap:" << endl;
    printHeap(arr, n);

     // heap sort
    sortArray(arr, n);

    cout << "Sorted Array:" << endl;
    printHeap(arr, n);

    return 0;
}