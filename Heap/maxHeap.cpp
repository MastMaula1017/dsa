#include <iostream>
using namespace std;
//if we want to find Child from Parent index
// For left Child 2*i+1
// For Right Child 2*i+2
// if we want to find parent from child index
// i-1/2
class MaxHeap
{
    int *arr;
    int size;        // current elements
    int total_size;  // maximum capacity

public:
    // Constructor
    MaxHeap(int n)
    {
        arr = new int[n];
        size = 0;
        total_size = n;
    }
    // Insert into heap
    void insert(int value)
    {
        // Heap full
        if(size == total_size)
        {
            cout << "Heap Overflow\n";
            return;
        }
        // Insert at last position
        arr[size] = value;
        int index = size;
        size++;
        // Compare with parent
        while(index > 0 && arr[(index - 1) / 2] < arr[index])
        {
            swap(arr[index], arr[(index - 1) / 2]);

            index = (index - 1) / 2;
        }
        cout << value << " is inserted into heap\n";
    }
     void Heapify(int index)
    {
        int largest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        // Find largest among parent, left child, right child
        if (left < size && arr[left] > arr[largest])
            largest = left;

        if (right < size && arr[right] > arr[largest])
            largest = right;

        // If parent is not largest
        if (largest != index)
        {
            swap(arr[index], arr[largest]);

            // Recursively heapify affected subtree
            Heapify(largest);
        }
    }

    void Delete()
    {
        if (size == 0)
        {
            cout << "Heap Underflow\n";
            return;
        }
        cout << arr[0] << " deleted from the heap\n";
        // Replace root with last element
        arr[0] = arr[size - 1];
        // Remove last element
        size--;
        if (size == 0)
            return;
        // Restore heap property
        Heapify(0);
    }

    // Print heap
    void print()
    {
        cout << "Heap : ";
        for(int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    MaxHeap H1(6);
    H1.insert(4);
    H1.insert(14);
    H1.insert(11);
    H1.print();
    H1.insert(114);
    H1.insert(24);
    H1.insert(1);
    H1.insert(10); // Overflow
    H1.print();

    return 0;
}