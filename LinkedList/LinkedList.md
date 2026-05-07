# Linked List

---

## 🔗 Singly Linked List

---

### Creation and Linking of SLL

#### 1. Node Creation

Define a `struct` node with two members: `data` (to store the value) and `next` (to point to the next node).

```cpp
struct Node {
    int data;
    Node* next;
};
```

Inside struct, define a constructor to initialize the `data` and `next` pointers.

```cpp
struct Node {
    int data;
    Node* next;

    Node(int value, Node* p) {
        data = value;
        next = p;
    }        
};
```

Create Node:

```cpp
Node* head = new Node{10, nullptr};
Node* N1   = new Node{20, nullptr};
Node* N2   = new Node{30, nullptr};
```

Currently, we have three nodes — 1 head and 2 other nodes. Not linked with each other yet. Just floating objects in memory.

> **📝 Note:** `Node* N1 = new Node{20, nullptr};` means — N1 is the pointer variable that points to a node with data 20 and next as `nullptr`. **N1 IS NOT the node itself.**

##### Remark on Head

> **A linked list is defined by its head pointer**
> No head → no list

---

#### 2. Linking Nodes

Start with head and link it to the next node (N1), then link N1 to N2.

```cpp
head->next = N1; // Link head to N1
N1->next   = N2; // Link N1 to N2
```

Now we have a linked list:

```
head → N1 → N2 → nullptr
```

Could have also done like:

```cpp
Node* head = new Node{10, N1};
Node* N1   = new Node{20, N2};
Node* N2   = new Node{30, nullptr};
```

---

### Traversal of SLL

1. **Key concept:** Every node tells us where to go next (using the `next` pointer).
2. Start from the head and keep following the `next` pointers until you reach a node that points to `nullptr`.

#### First Understand

```cpp
Node* head = new Node{10, nullptr}; // Create head pointer that points to a node with data 10 and next as nullptr
Node* temp = head;                  // Copy everything from head to temp
```

Here, `temp` is a pointer that points to the same node as `head`. Both `temp` and `head` are pointing to the node with data `10`.

To Note:
```cpp
temp = temp->next; // temp = temp->next;
```
But changing value through pointer:
```cpp
temp->data = 20; // Affects the actual node (because both point to same memory)
```
Hence:
- If temp walks → address changes for temp only
- If temp edits house → house changes for both

#### Example Code for Traversal

```cpp
void printList(Node* head) {
    Node* temp = head; // Start from the head
    while (temp != nullptr) { // Traverse until we reach the end of the list
        cout << temp->data << " "; // Print the data of the current node
        temp = temp->next; // Move to the next node
    }
    cout << endl; // Print a new line after printing all nodes
}
```

> If function already gets a COPY of head, then why create another copy (temp)? [Read Insert at Head section below]
> Answer: To preserve the list - as list exits only as long as head exists. 
```cpp
// Without temp
// At the end of the traversal
cout << head->data // Output: nullptr (because head is now pointing to nullptr)
```

```cpp
// With temp
// At the end of the traversal
cout << head->data // Output: 10 (because head is still pointing to the original node)
cout << temp->data // Output: nullptr (because temp is now pointing to nullptr)
```


---

### Insertion in SLL
Has 3 cases:
1. Insert at Head (most important)
2. Insert at End
3. Insert at Position

#### 1. Insert at Head
- Create a new node with the new data and point its `next` to the current head.
- Point its `next` to the current head
```cpp
Node* newNode = new Node{5, head}; // Create a new node with data 5 and next pointing to current head
head = newNode; // Update head to point to the new node
```
- Also understand `Node*& head` in the function parameter. It means we are passing the head pointer by reference, allowing us to modify the original head pointer in the calling function.

```cpp
void insertAtHead(Node*& head, int newData) {
    Node* newNode = new Node{newData, head}; // Create a new node with newData and next pointing to current head
    head = newNode; // Update head to point to the new node
}
```

#### 2. Insert at End
- Create a new node with `next` and `nullptr`
- Traverse to the end of the list
- Update the `next` pointer of the last node to point to the new node
- Note:
```cpp
insertAtEnd(Node* &head, int value) // To handle the case when list is empty (head is nullptr)
// because: head -> nullptr becomes head -> newNode (after insertion)=> changing head itself

insertAtEnd(Node* head, int value) // This will only work when list is not empty, because head is passed by value and we cannot change the original head pointer in the calling function.
```

Now coming back to insertion at the end:
```cpp
Node* newNode = new Node{5, nullptr}; // Create a new node with data 5 and next as nullptr
Node* temp = head; // Start from the head
while (temp->next != nullptr) { // Traverse until we reach the last node
    temp = temp->next; // Move to the next node
}
temp->next = newNode; // Update the next pointer of the last node to point to the new node
```

Note:
```cpp
// Difference between:
while (temp->next != nullptr) 
// and
while (temp != nullptr) // this means end of the list is when temp itself becomes nullptr, which is not what we want. We want to stop at the last node, which is when temp->next is nullptr.

/*
Case 1: because we need to stop at the last node (where temp->next is nullptr) to update its next pointer to point to the new node.
Case 2: if we use while (temp != nullptr), we will end up with temp being nullptr at the end of the loop
*/
```

#### 3. Insert at Position
- Create a new node with the new data
- Traverse to the node just before the desired position
- Update the `next` pointers to insert the new node in the correct position
```cpp
Node* newNode = new Node{5, nullptr}; // Create a new node with data 5 and next as nullptr
Node* temp = head; // Start from the head
int position = 2; // Desired position to insert the new node
for (int i = 1; i < position - 1 && temp != nullptr; i++) { // Traverse to the node just before the desired position
    temp = temp->next; // Move to the next node
}
if (temp != nullptr) { // Check if the position is valid
    newNode->next = temp->next; // Point the new node's next to the current node's next
    temp->next = newNode; // Update the current node's next to point to the new node
}
```