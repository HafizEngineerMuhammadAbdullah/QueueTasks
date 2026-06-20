#include <iostream>
using namespace std;

#define MAX 5 // fixed size of queue

class Queue {
private:
  int front;         // index of front element
  int rear;          // index of last element
  int queueArr[MAX]; // static array for queue

public:
  // Constructor: initializes empty queue
  Queue() { front = rear = -1; }

  // ------------------- Push (Enqueue) Operation -------------------
  // Inserts an element at the rear of the queue
  bool push(int val) {
    if (isFull()) {
      cout << "Queue is Overflow.Can't be pushed!" << endl;
      return false;
    }
    // If queue is empty, initialize front
    if (isEmpty()) {
      front = 0;
    }
    queueArr[++rear] = val; // increment rear and insert value
    cout << "Successfully pushed(inserted)!" << endl;
    return true;
  }

  // ------------------- Pop (Dequeue) Operation -------------------
  // Removes and returns the front element of queue
  int pop() {
    // / check underflow condition
    if (isEmpty() || front > rear) {
      cout << "Queue is Underflow.Nothing to pop!" << endl;
      return -1;
    }

    int popVal = queueArr[front++];
    // Reset if queue becomes empty to reclaim space
    if (front > rear) {
      front = rear = -1;
    }
    return popVal;
  }

  // ------------------- Peek Operation -------------------
  // Returns front element without removing it
  int peek() { return isEmpty() ? -1 : queueArr[front]; }

  // ------------------- isEmpty -------------------
  // Checks whether queue is empty
  bool isEmpty() { return (front == -1) && (rear == -1); }

  // ------------------- isFull -------------------
  // Checks whether queue is full
  bool isFull() { return rear == MAX - 1; }

  // ------------------- Display Queue -------------------
  // Displays all elements from front to rear
  void displayQueue() {
    if (isEmpty() || front > rear) {
      cout << "Queue is empty(Underflow).Nothing to display!" << endl;
      return;
    }
    for (int i = front; i <= rear; ++i) {
      cout << queueArr[i] << " ";
    }
    cout << endl;
  }
};

// ------------------- Menu Instructions -------------------
void instructions() {
  cout << "\n1.Add(Enqueue/Insert) an Element inside the Queue" << endl;
  cout << "2.Pop(Dequeue/Delete/Remove/Eliminate) an Element from the Queue"
       << endl;
  cout << "3.See Front Element of Stack" << endl;
  cout << "4.Display Queue Elements" << endl;
  cout << "5.Check Whether the Queue is Empty or not" << endl;
  cout << "6.Check Whether the Queue is Full or not" << endl;
  cout << "7.Exit from the Program!" << endl;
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
      cout << (q.isEmpty() ? "Queue is Empty!" : "Queue is not Empty!");
      break;
    case 6:
      cout << (q.isFull() ? "Queue is Full!" : "Queue is not Full!");
      break;
    case 7:
      cout << "Exiting from the Program!" << endl;
      break;
    default:
      cout << "Invalid Input.Please try again!" << endl;
    }
  } while (choice != 7);
}
int main() {
  cout << "\n \t \t \t \t \t Program to implement the Queue Using Static Array!"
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