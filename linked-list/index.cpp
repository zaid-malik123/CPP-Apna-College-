
// insert the linked list at the start and print the all linked list value;

// #include<iostream>

// using namespace std;

// class Node {

//     public:

//         int data;

//         Node * next;

//         Node( int val ) {

//             data = val;

//             next = NULL;

//         }
// };

// int main () {

//     int arr[] = { 1, 2, 3, 4, 5 };

//     Node * Head = NULL;

//     for ( int i = 0; i < 5; i++ ) {

//         if ( Head == NULL ) {

//             Head = new Node(arr[i]);

//         }

//         else {

//             Node * temp = new Node(arr[i]);

//             temp->next = Head;

//             Head = temp;

//         }
      


//     }

//     Node *temp = Head;

//     while (temp)
//     {
//         /* code */

//         cout << temp->data << endl;

//         temp = temp->next;

//     }
    

//     return 0;

// }

// insert at the end;

// #include<iostream>

// using namespace std;

// class Node {

//     public:

//         int data;

//         Node * next;

//         Node( int val ) {

//             data = val;

//             next = NULL;

//         }

// };

// int main () {

//     int arr[] = { 1, 2, 3, 4, 5 };

//     int n = 5;

//     Node * Head = NULL;
//     Node * Tail = NULL;

//     for ( int i = 0; i < n; i++ ) {

//         if( Head == NULL ) {

//             Head = new Node(arr[i]);
            
//             Tail = Head;

//         }

//         else {

//             Tail->next = new Node(arr[i]);
//             Tail = Tail->next;

//         }


//     }

//     Node *temp = Head;

//     while (temp)
//     {
//         /* code */

//         cout << temp->data << endl;

//         temp = temp->next;

//     }

//     return 0;

// }

// insert the value using recursion;

// #include<iostream>

// using namespace std;

// class Node {

//     public:

//         int data;

//         Node * next;

//         Node( int val ) {

//             data = val;

//             next = NULL;

//         }

// };

// Node * CreateLinkedList( int arr[], int n, int i ) {

//     if ( i == n ) {

//         return NULL;

//     } 

//     Node* temp;

//     temp = new Node(arr[i]);

//     temp->next = CreateLinkedList(arr, n, i+1);

//     return temp;


// }

// int main () {

//     Node* Head = NULL;

//     int arr[] = { 1, 2, 3, 4, 5 };

//     int n = 5;

//     Head = CreateLinkedList(arr, n, 0);

//     Node *temp = Head;

//     while (temp)
//     {
//         /* code */
//         cout << temp->data << endl;

//         temp = temp->next;

//     }
    

//     return 0;

// }

// #include<iostream>

// using namespace std;

// class Node {

//     public:
//         int data;
//         Node* next;

//         Node(int v) {
//             data = v;
//             next = NULL;
//         }
// };

// Node* CreateLinkedList( int arr[], int n, int i, Node* prev ) {

//     if( i == n ) {
//         return prev;
//     }

//     Node* temp;

//     temp = new Node(arr[i]);

//     temp->next = prev;

//     return CreateLinkedList(arr, n, i+1, temp);

// }

// int main () {

//     int arr[] = { 1, 2, 3, 4, 5 };

//     int n = 5;

//     Node* Head = NULL;

//     Head = CreateLinkedList(arr, n, 0, NULL);

//     Node *temp = Head;

//     while (temp)
//     {
//         /* code */
//         cout << temp->data << endl;

//         temp = temp->next;

//     }
    

//     return 0;

// }


// insert at the particular node;

// #include<iostream>

// using namespace std;

// class Node {

//     public:
//         int data;
//         Node* next;

//         Node( int v) {
//             data = v;
//             next = NULL;
//         }
// };

// int main () {

//     int arr[] = { 1, 2, 3, 4, 5 };

//     Node* Head = NULL;

//     int x = 2;

//     int value = 30;

//     for ( int i = 0; i < 5; i++ ) {

//         if( Head == NULL ) {

//             Head = new Node(arr[i]);


//         }

//         else {

//             Node* temp = new Node(arr[i]);

//             temp->next = Head;

//             Head = temp;

//         }
//     }

//     Node *temp = Head;

//     while (temp)
//     {
//         /* code */
//         cout <<  temp->data << " ";

//         temp = temp->next;

//     }

//     // insertion at the particular index;

//     x--;

//     Node* temp2 = Head;

//     while (x--)
//     {
//         /* code */
//         temp2 = temp2->next;

//     }
    
//     Node* temp3 = new Node(value);

//     temp3->next = temp2->next;

//     temp2->next = temp3;

//     cout << endl;

//     Node *temp4 = Head;

//     while (temp4)
//     {
//         /* code */
//         cout << temp4->data << " ";

//         temp4 = temp4->next;

//     }

//     return 0;

// }



// #include<iostream>

// using namespace std;

// class Node {

//     public:
//         int data;
//         Node* next;

//         Node(int val) {
//             data = val;
//             next = NULL;
//         }
// };

// void printLL(Node* Head) {
//     Node *temp = Head;

//     while (temp)
//     {
//         /* code */
//         cout <<  temp->data << " ";

//         temp = temp->next;

//     }
// }

// void InsertAtParticularPosition(Node* &Head, int x, int val) {

//     if( x == 0 ) {

//        Node* temp = new Node(val);

//        temp->next = Head;

//        Head = temp;

//        return;

//     }

//     InsertAtParticularPosition(Head->next, x-1, val);

// };

// int main () {

//     int arr[] = { 1, 2, 3, 4, 5 };

//     Node* Head = NULL;

//     for ( int i = 0; i < 5; i++ ) {

//         if( Head == NULL ) {

//             Head = new Node(arr[i]);


//         }

//         else {

//             Node* temp = new Node(arr[i]);

//             temp->next = Head;

//             Head = temp;

//         }
//     }

//     int x = 2;

//     int value = 30;

//     InsertAtParticularPosition(Head, x, value);

//     printLL(Head);


//     return 0;

// }

#include<iostream>

using namespace std;

class Node {

    public:
        int data;
        Node* next;

        Node( int v ) {

            data = v;
            next = NULL;

        }
};

void printLL(Node* Head) {
    Node *temp = Head;

    while (temp)
    {
    
        cout <<  temp->data << " ";

        temp = temp->next;

    }

    
}

Node * Reverse(Node *curr, Node *prev) {

    if( curr == NULL ) {

        return prev;

    };

    Node *fut = curr->next;

    curr->next = prev;

    return Reverse(fut, curr);

};

void deleteNode( Node *curr, int x , Node *prev) {

    if( x == 1 ) {

        prev->next = curr->next;

        delete curr;

        return;

    }

    return deleteNode(curr->next, x--, curr);

}





int main () {

    int arr[] = { 1, 2, 3, 3, 2, 1 };

    Node * Head = NULL;

    for ( int i = 0; i < 6; i++ ) {
        if ( Head == NULL ) {

            Head = new Node(arr[i]);

        }

        else {

            Node * temp = new Node(arr[i]);

            temp->next = Head;

            Head = temp;

        }
 

        
    }

    vector<int> ans;

    Node *temp = Head;

    while (temp)
    {
        ans.push_back(temp->data);

        temp = temp->next;
        /* code */
    }

    int start = 0;
    int end = ans.size() - 1;
    bool isPalindrome = false;

    while ( start < end )
    {
        /* code */

        if ( ans[start] == ans[end] ) {

            start++, end--;


        }

        else {

            isPalindrome = false;

            break; 

        }

        isPalindrome = true;

    }
    
    cout << "Is Palindrom the Linked List " << isPalindrome << endl;

    // Head = Reverse(Head, NULL);


    // reverse the linked list;

    // Node *curr = Head;
    // Node *prev = NULL;
    // Node *fut = NULL;

    // while (curr)
    // {
        
    //     fut = curr->next;
    //     curr->next = prev;
    //     prev = curr;
    //     curr = fut;

    // }

    // Head = prev;
    

    // Node *curr = Head;
    // Node *prev = NULL;

    // deleteNode(curr, 3, prev);

    // delete a first Node;

    // if( Head != NULL ) {

    //     Node* temp = Head;

    //     Head = Head->next;

    //     delete temp;

    // }

    // delete a last Node;

    
    // if( Head != NULL ) { // check the ll is exist;    

    //     if( Head->next == NULL ) { // check the Only one node is persent;

    //         delete Head;

    //         Head = NULL;

    //     }

    //     else { // persent one more node;

    //         Node* curr = Head;
    //         Node* prev = NULL;

    //         while (curr->next != NULL)
    //         {
                
    //             prev = curr;
    //             curr = curr->next;

    //         }

    //         delete curr;

    //         prev->next = NULL;
            


    //     }


    // }

    // delete a particular Node;

    // int x = 2;

    // Node *curr = Head;

    // Node *prev = NULL;

    // while (x--)
    // {

    //     prev = curr;

    //     curr = curr->next;
       
    // }
    
    // prev->next = curr->next;
    // delete curr;

    // if( x == 1 ) {

    //     delete Head;
    //     Head = NULL;

    // }
    

    printLL(Head);

    cout << endl;

    return 0;

}



