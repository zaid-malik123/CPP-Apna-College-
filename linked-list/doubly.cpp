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

void printLL( Node *Head ) {


    while(Head) {

        cout << Head->data << " ";

        Head = Head->next;

    }

};


int main() {

    int arr[] = { 1, 2, 3, 4, 5 };

    int n = 5;

    Node *head = NULL, *tail = NULL;



    for ( int i = 0; i < n; i++ ) {


        if ( head == NULL ) {

            head = new Node(arr[i]);
            tail = head;

        }

        else {

            Node *temp = new Node(arr[i]);

            tail->next = temp;

            temp->prev = tail;

            tail = temp;


        }


    }

    printLL(head);

    cout << endl;

    return 0;
}

