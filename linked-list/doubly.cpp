#include <iostream>
using namespace std;

class Node
{

public:
    int data;
    Node *next;
    Node *prev;

    Node(int val)
    {

        data = val;
        next = NULL;
        prev = NULL;
    }
};

Node *createDoublyLLAtTheEnd(int arr[], int n, int i, Node *back)
{

    if (i == n)
        return NULL;

    Node *temp = new Node(arr[i]);

    temp->prev = back;

    temp->next = createDoublyLLAtTheEnd(arr, n, i + 1, temp);

    return temp;
};

Node *createDllAtTheFirst(int arr[], int n, int i, Node *back)
{

    if (i == n)
    {

        return NULL;
    }

    Node *temp = new Node(arr[i]);

    temp->next = createDllAtTheFirst(arr, n, i + 1, temp);

    return temp;
};

void printLL(Node *Head)
{

    while (Head)
    {

        cout << Head->data << " ";

        Head = Head->next;
    }
};

int main()
{

    int arr[] = {1, 2, 3, 4, 5};

    int n = 5;

    Node *head = NULL;

    head = createDoublyLLAtTheEnd(arr, n, 0, NULL);

    int x = 2;

    int val = 4;

    if (x == 0)
    {

        if (head == NULL)
        {

            head = new Node(val);
        }

        else
        {

            Node *temp = new Node(val);

            temp->next = head;

            head->prev = temp;

            head = temp;
        }
    }

    else

    {

        Node *curr = head;

        while (--x)
        {

            curr = curr->next;
            
        };

        if (curr->next != NULL)
        {

            Node *temp = new Node(val);

            temp->next = curr->next;

            temp->prev = curr;

            curr->next = temp;

            temp->next->prev = temp;
        }

        else
        {
            Node *temp = new Node(val);

            curr->next = temp;

            temp->prev = curr;
        }
    }

    printLL(head);

    cout << endl;

    return 0;
}
