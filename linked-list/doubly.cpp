#include <iostream>
using namespace std;

class Node {

    public:
        int data;
        Node *next;
        Node *prev;
    
    Node(int val) {

        data = val;
        next = NULL;
        prev = NULL;

    }
};

Node * createDoublyLL( int arr[], int n, int i, Node *back) {

    if ( i == n ) return NULL;

    Node *temp = new Node(arr[i]);

    temp->prev = back;

    temp->next = createDoublyLL(arr, n, i+1, temp);

    return temp;

};

void printLL( Node *Head ) {


    while(Head) {

        cout << Head->data << " ";

        Head = Head->next;

    }

};


int main() {

    int arr[] = { 1, 2, 3, 4, 5 };

    int n = 5;

    Node *head = NULL;

    head = createDoublyLL(arr, n, 0, NULL);

    printLL(head);

    cout << endl;

    return 0;
}

