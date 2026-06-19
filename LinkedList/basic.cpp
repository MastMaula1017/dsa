#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

Node* createList(int n)
{
    if(n == 0)
        return NULL;

    int x;
    cin >> x;
    Node* head = new Node(x);
    Node* tail = head;

    for(int i = 1; i < n; i++)
    {
        cin >> x;
        Node* newNode = new Node(x);
        tail->next = newNode;
        tail = newNode;
    }

    return head;
}
void insertAtPosition(Node* &head, int pos, int val)
{
    if(pos == 1)
    {
        insertAtBeginning(head, val);
        return;
    }

    Node* temp = head;
    for(int i = 1; i < pos - 1; i++)
    {
        temp = temp->next;
    }
    Node* newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;
}

void printList(Node* head)
{
    Node* temp = head;

    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

void insertAtBeginning(Node* &head, int val)
{
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}
void insertAtEnd(Node* &head, int val)
{
    Node* newNode = new Node(val);
    if(head == NULL)
    {
        head = newNode;
        return;
    }
    Node* temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertAfter(Node* head, int target, int val)
{
    Node* temp = head;
    while(temp != NULL && temp->data != target)
    {
        temp = temp->next;
    }
    if(temp == NULL)
        return;

    Node* newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;
}
void insertBefore(Node* &head, int target, int val)
{
    if(head == NULL)
        return;

    if(head->data == target)
    {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;

        return;
    }
    Node* temp = head;

    while(temp->next != NULL &&
          temp->next->data != target)
    {
        temp = temp->next;
    }
    if(temp->next == NULL)
        return;

    Node* newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;
}

Node* reverse(Node* head)
{
    Node* prev = NULL;
    Node* curr = head;

    while(curr != NULL)
    {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }

    return prev;
}

Node* findMiddle(Node* head)
{
    Node* slow = head;
    Node* fast = head;

    while(fast != NULL &&
          fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

bool hasCycle(Node* head)
{
    Node* slow = head;
    Node* fast = head;

    while(fast != NULL &&
          fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast)
            return true;
    }

    return false;
}

int main()
{
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;
    Node* head = createList(n);
    cout << "Enter values: ";
    cout << "\nLinked List: ";

    printList(head);
}