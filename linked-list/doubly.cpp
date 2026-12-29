// // #include <iostream>
// // using namespace std;

// // class Node
// // {

// // public:
// //     int data;
// //     Node *next;
// //     Node *prev;

// //     Node(int val)
// //     {

// //         data = val;
// //         next = NULL;
// //         prev = NULL;
// //     }
// // };

// // Node *createDoublyLLAtTheEnd(int arr[], int n, int i, Node *back)
// // {

// //     if (i == n)
// //         return NULL;

// //     Node *temp = new Node(arr[i]);

// //     temp->prev = back;

// //     temp->next = createDoublyLLAtTheEnd(arr, n, i + 1, temp);

// //     return temp;
// // };

// // Node *createDllAtTheFirst(int arr[], int n, int i, Node *back)
// // {

// //     if (i == n)
// //     {

// //         return NULL;
// //     }

// //     Node *temp = new Node(arr[i]);

// //     temp->next = createDllAtTheFirst(arr, n, i + 1, temp);

// //     return temp;
// // };

// // void printLL(Node *Head)
// // {

// //     while (Head)
// //     {

// //         cout << Head->data << " ";

// //         Head = Head->next;
// //     }
// // };

// // int main()
// // {

// //     int arr[] = {1, 2, 3, 4, 5};

// //     int n = 5;

// //     Node *head = NULL;

// //     head = createDoublyLLAtTheEnd(arr, n, 0, NULL);

// //     int x = 2;

// //     int val = 4;

// //     if (x == 0)
// //     {

// //         if (head == NULL)
// //         {

// //             head = new Node(val);
// //         }

// //         else
// //         {

// //             Node *temp = new Node(val);

// //             temp->next = head;

// //             head->prev = temp;

// //             head = temp;
// //         }
// //     }

// //     else

// //     {

// //         Node *curr = head;

// //         while (--x)
// //         {

// //             curr = curr->next;

// //         };

// //         if (curr->next != NULL)
// //         {

// //             Node *temp = new Node(val);

// //             temp->next = curr->next;

// //             temp->prev = curr;

// //             curr->next = temp;

// //             temp->next->prev = temp;
// //         }

// //         else
// //         {
// //             Node *temp = new Node(val);

// //             curr->next = temp;

// //             temp->prev = curr;
// //         }
// //     }

// //     printLL(head);

// //     cout << endl;

// //     return 0;
// // }

// #include <iostream>
// using namespace std;

// class Node
// {

// public:
//     int data;
//     Node *next;
//     Node *prev;

//     Node(int val)
//     {
//         data = val;
//         next = NULL;
//         prev = NULL;
//     }
// };

// Node *createDoublyLLAtTheEnd(int arr[], int n, int i, Node *back)
// {
//     if (i == n)
//         return NULL;

//     Node *temp = new Node(arr[i]);

//     temp->prev = back;

//     temp->next = createDoublyLLAtTheEnd(arr, n, i + 1, temp);

//     return temp;
// }

// void printLL(Node *Head)
// {

//     while (Head)
//     {
//         cout << Head->data << " ";
//         Head = Head->next;
//     }
// }

// int main()
// {

//     int arr[] = {1, 2, 3, 4, 5};

//     int n = 5;

//     Node *head = NULL;

//     head = createDoublyLLAtTheEnd(arr, n, 0, NULL);

//     // delete at the first;

//     // if ( head != NULL ) {

//     //     if( head->next == NULL ) {
//     //         delete head;
//     //         head = NULL;
//     //     }

//     //     else {

//     //         Node *temp = head;

//     //         head = head->next;

//     //         head->prev = NULL;

//     //         delete temp;

//     //     }
//     // }

//     // delete at last;

//     // if ( head!= NULL ) {

//     //     if ( head->next == NULL ) {

//     //         delete head;

//     //         head = NULL;

//     //     }

//     //     else {

//     //         Node *curr = head;

//     //         while (curr->next != NULL)
//     //         {
//     //             /* code */
//     //             curr = curr->next;

//     //         }

//     //         curr->prev->next = NULL;

//     //         delete curr;

//     //     }
//     // }

//     // delete at the particular index;

//     int pos = 2;

//     if (head != NULL)
//     {

//         if (head->next == NULL)
//         {

//             delete head;

//             head = NULL;
//         }

//         else
//         {

//             Node *curr = head;

//             while (--pos)
//             {
//                 /* code */
//                 curr = curr->next;

//             }

//             curr->next->prev = curr->prev;
//             curr->prev->next = curr->next;
//         }
//     }

//     printLL(head);

//     cout << endl;

//     return 0;
// }


#include<iostream>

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
}

void printLL(Node *Head)
{

    while (Head)
    {
        cout << Head->data << " ";
        Head = Head->next;
    }
}

int main () {

    int arr[] = { 0, 1, 0, 2, 2, 0, 1 };
    int n = 7;

    Node *Head = NULL;

    Head = createDoublyLLAtTheEnd(arr, n, 0, NULL);


    Node *st = Head;
    Node *end = Head->next;

    
    while (end->next != NULL)
    {
        /* code */

        if ( st->data == end->data ) {

            end = end->next;

        }

        else {

            st->next->data = end->data;
            st = st->next;
            end = end->next;
        }
    }

    st->next = NULL;
    

    printLL(Head);
    
    cout << endl;

    return 0;

}   