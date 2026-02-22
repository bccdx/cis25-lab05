# Danna Xu - All Parts

# CIS 25 Lab 5: Linked Lists

In this lab you will practice the core linked list operations from lecture: creating nodes, inserting, traversing, and removing. All four parts build on the same file, so work through them in order. Starter code is provided below.
This lab is meant to be completed during class in teams of up to 4 people, but may be completed individually.
Setup
You may copy-paste the starter code below. Read through it carefully before you begin.

## Starter code:

```cpp
#include <iostream>
using namespace std;

struct Node {
int value;
Node\* next;
};

// Inserts a new node with the given value at the front of the list.
// Returns a pointer to the new head.
Node* push_front(Node* head, int value) {
Node\* node = new Node;
node->value = value;
node->next = head;
return node;
}

// Removes the first node in the list and returns the new head.
// If the list is empty, returns nullptr.
Node* remove_head(Node* head) {
if (head == nullptr) {
return nullptr;
}
Node\* oldHead = head;
head = head->next;
delete oldHead;
return head;
}

// Prints every value in the list on one line, separated by spaces.
void print_list(Node* head) {
for (Node* cur = head; cur != nullptr; cur = cur->next) {
cout << cur->value << " ";
}
cout << endl;
}

int main() {
Node\* head = nullptr;

    // Your work goes here.

    return 0;

}
```

## Part 1: Build and Print a List (10 pts)

Using push_front, build a list that contains the values 10, 20, 30, 40, 50 in that order (10 at the front, 50 at the back). Then call print_list to display the result.

> Hint: Remember that push_front adds to the front of the list. Think about what order you need to insert the values so that 10 ends up at the front.

### Expected output:

```
10 20 30 40 50
```

## Part 2: Count the Nodes (10 pts)

Write a function called count_nodes that takes a Node\* parameter and returns an int representing the number of nodes in the list. An empty list should return 0.

### Function signature:

```cpp
int count_nodes(Node\* head) {
// your code here
}
```

Call your function in main after building the list from Part 1, and print the result.

### Expected output:

```
Count: 5
```

## Part 3: Remove from the Front (10 pts)

Using the remove_head function from the starter code, remove the first two nodes from your list. Print the list after each removal so you can see it shrink.

### Expected output (following Parts 1–2):

```
30 40 50
40 50
```

Then call count_nodes again and print the new count to confirm.

### Expected output:

```
Count: 3
```

## Part 4: Find a Value (10 pts)

Write a function called contains that takes a Node\* and an int and returns true if any node in the list holds that value, or false otherwise.

### Function signature:

```cpp
bool contains(Node\* head, int target) {
// your code here
}
```

Test it in main with at least two calls: one that searches for a value you know is in the list, and one that searches for a value that is not. Print the results.

### Example output (your exact values may differ):

```
Contains 40? true
Contains 99? false
```

> Hint: The structure of this function is very similar to print_list. Traverse the list, and at each node check whether cur->value == target.

## Before You Submit

Make sure your program compiles and runs without errors. Your complete output (all four parts combined) should look something like this:

```
10 20 30 40 50
Count: 5
30 40 50
40 50
Count: 3
Contains 40? true
Contains 99? false
```

Commit and push your code to GitHub. One team member should submit the repo link.

## Grading

| Part                      | Points | Key Criteria                  |
| ------------------------- | ------ | ----------------------------- |
| 1. Build and Print a List | 10     | Correct output                |
| 2. Count the Nodes        | 10     | Correct function + output     |
| 3. Remove from the Front  | 10     | Correct output after removals |
| 4. Find a Value           | 10     | Correct function + output     |
| Total                     | 40     |                               |
