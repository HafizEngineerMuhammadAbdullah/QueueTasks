#include <iostream>
using namespace std;

class ListNode {
public:
  int data;
  ListNode *next;

  ListNode(int data) {
    this->data = data;
    this->next = NULL;
  }
};
class Queue {
private:
  ListNode *head;
  ListNode *tail;

public:
  // Constructor: initialize empty queue
  Queue() { head = tail = NULL; }
  // Insert element into queue (enqueue)
  void push(int val) {
    ListNode *newNode = new ListNode(val);
    // if Linked List is empty  means there is no node available in the Linked
    // List
    if (empty()) {
      head = tail = newNode;
    } else { // else Linked List is not empty
      tail->next = newNode;
      tail = newNode;
    }
    cout << "Successfully pushed(inserted)! " << val << endl;
  }
  // Remove element from queue (dequeue)
  int pop() {
    if (empty()) {
      cout << "Queue is Underflow.Nothing to pop!" << endl;
      return -1;
    }
    ListNode *temp = head;
    head = head->next;
    int popVal = temp->data;
    // If the queue is now empty, reset tail too!
    if (head == NULL) {
      tail = NULL;
    }
    delete temp;
    return popVal;
  }
  // Return front element without removing
  int peek() { return empty() ? -1 : head->data; }
  // Check if queue is empty
  bool empty() { return (head == NULL || tail == NULL); }

  // Display all elements of queue
  void displayQueue() {
    if (empty()) {
      cout << "Queue is empty(Underflow).Nothing to display!" << endl;
      return;
    }
    ListNode *temp = head;
    while (temp != NULL) {
      cout << temp->data << " ";
      temp = temp->next;
    }
    cout << endl;
  }
};

// ------------------- Menu Instructions -------------------
void instructions() {
  cout << "\n1.Add(Enqueue/Insert) an Element inside the Queue" << endl;
  cout << "2.Pop(Dequeue/Delete/Remove/Eliminate) an Element from the Queue" << endl;
  cout << "3.See Front Element of Queue" << endl;
  cout << "4.Display Queue Elements" << endl;
  cout << "5.Check Whether the Queue is Empty or not" << endl;
  cout << "6.Exit from the Program!" << endl;
}

// ------------------- Test Function -------------------
void test() {
  Queue q;
  int val;
  int choice;
  do {
    instructions();
    cout << "Enter your choice!" << endl;
    cin >> choice;
    switch (choice) {
    case 1:
      cout << "Please,Enter an Element" << endl;
      cin >> val;
      q.push(val);
      break;
    case 2:
      cout << q.pop() << " popped from queue" << endl;
      break;
    case 3:
      cout << "Front Element : " << q.peek() << endl;
      break;
    case 4:
      cout << "Queue Elements : ";
      q.displayQueue();
      break;
    case 5:
      cout << (q.empty() ? "Queue is Empty!" : "Queue is not Empty!");
      break;
    case 6:
      cout << "Exiting from the Program!" << endl;
      break;
    default:
      cout << "Invalid Input.Please try again!" << endl;
    }
  } while (choice != 6);
}
int main() {
  cout << "\n \t \t \t \t \t Program to implement the Queue Using Linked List!"
       << endl;
  cout << "\n \t \t \t \t \t=============================================="
       << endl;
       test();
  // Queue q(5);
  // q.push(1);
  // q.push(2);
  // q.push(3);
  // q.push(4);
  // q.push(5);

  // cout << q.peek() << endl;
}