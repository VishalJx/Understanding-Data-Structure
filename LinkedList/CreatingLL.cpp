#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;

    // Constructor to initialize the node- having control on both data and next pointer
    Node(int value, Node* p) {
        data = value;
        next = p;
    }
};

void printList(Node* head){ //-> pass by value as we are not modifying the head pointer, just traversing
    Node* temp = head;
    while (temp != nullptr) {
        cout << "[" << temp << " | " 
            << temp->data << " | " 
            << temp->next << "] -> ";
        temp = temp->next;
    }
    cout << endl;
}

void insertAtHead(Node* &head, int value) { //-> pass by reference to update the originalhead pointer
    Node* newNode = new Node(value, head); // create a new node with the value and point it to the current head
    head = newNode; // update the head to point to the new node 
}

void insertAtEnd(Node* &head, int value) {
    Node* newNode = new Node(value, nullptr); // create a new node with the value and next pointer as nullptr

    if(head == nullptr) { // if the list is empty, make the new node the head
        head = newNode;
        return;
    }
    Node* temp = head;
    while(temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertAtPosition(Node* &head, int value, int position) {
    Node* newNode = new Node(value, nullptr);

    Node* temp = head;
    int count = 1; // position starts from 1

    if(position == 1) { // if position is 1, insert at head
        insertAtHead(head, value);
        return;
    }

    while(temp != nullptr && count < position - 1) { // traverse to the node just before the desired position
        temp = temp->next;
        count++;
    }
    if(temp == nullptr) { // if position is greater than the length of the list, insert at the end
        insertAtEnd(head, value);
        return;
    }
    newNode->next = temp->next; // point the new node to the next node
    temp->next = newNode; // point the current node to the new node
    
}



int main() {

    /*WITHOUT CONSTRUCTOR*/
    // Node* head = new Node(); // Without contructor - initialize manually
    // head->data = 10;
    // head->next = nullptr;

    /*WITH CONSTRUCTOR*/
    // just floating objects in memory
    Node* head = new Node{10, nullptr}; // With constructor - initialize using initializer
    Node* N1 = new Node{20, nullptr};
    Node* N2 = new Node{30, nullptr};

    // linking the nodes together
    head->next = N1;
    N1->next = N2;  
    N2-> next = nullptr; // already done while creating the node but just to be sure :)

    // Could have also done like:
    // Node* N2 = new Node(30, nullptr);
    // Node* N1 = new Node(20, N2);
    // Node* head = new Node(10, N1);


    // Traversal of the SLL
    printList(head);

    // Insert at head
    insertAtHead(head, 5);
    printList(head);

    // Insert at end
    insertAtEnd(head, 40);
    printList(head);

    // Insert at position
    insertAtPosition(head, 25, 3); // Insert 25 at position 3
    printList(head);


    return 0;
}