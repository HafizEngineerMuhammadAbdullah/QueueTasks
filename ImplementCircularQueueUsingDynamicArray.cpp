#include <iostream>
using namespace std;

class CircularQueue {
private:
  int capacity;
  int currSize;
  int *arr;
  int front;
  int rear;

public:
  // Constructor: initialize empty queue
  CircularQueue(int capacity) {
    this->capacity = capacity;
    arr = new int[capacity];
    currSize = 0;
    front = 0;
    rear = -1;
  }
  ~CircularQueue() {
    delete[] arr;
}
  // Insert element into queue (enqueue)
  void push(int val) {
    if (isFull()) {
      cout << "Circular Queue is Overflow(Full).Can't be pushed!" << endl;
      return;
    }
    rear = (rear + 1) % capacity;
    arr[rear] = val;
    currSize++;
    cout << "Successfully pushed(inserted)! " << val << endl;
  }
  // Remove element from queue (dequeue)
  int pop() {
    if (empty()) {
      cout << "Circular Queue is Underflow.Nothing to pop!" << endl;
      return -1;
    }
    int popVal = arr[front];
    front = (front + 1) % capacity;
    currSize--;
    return popVal;
  }
  // Return front element without removing
  int peek() { return empty() ? -1 : arr[front]; }
  // Check if queue is empty
  bool empty() { return currSize == 0; }
  bool isFull() { return currSize == capacity; }

  // Display all elements of queue
  void displayQueue() {
    if (empty()) {
      cout << "Circular Queue is empty(Underflow).Nothing to display!" << endl;
      return;
    }
    // while (!empty()) {
    //   cout << "Front Element : " << peek() << " ";
    //   cout << "Pop Element : " << pop() << " ";
    // }
    int tempFront = front;
    for (int i = 0; i < currSize; i++) {
      cout << arr[tempFront] << " ";
      tempFront = (tempFront + 1) % capacity;
    }
    cout << endl;
  }

  void printArr() {
    if (empty()) {
      cout << "Circular Queue Array is empty(Underflow).Nothing to Print!"
           << endl;
      return;
    }
    for (size_t i = 0; i < currSize; ++i) {
      cout << arr[i] << " ";
    }
    cout << endl;
  }
};

// ------------------- Menu Instructions -------------------
void instructions() {
  cout << "\n1.Add(Insert/Enqueue) an Element inside the Circular Queue" << endl;
  cout << "2.Pop(Dequeue/Delete/Remove/Eliminate) an Element from the Circular Queue"
       << endl;
  cout << "3.See Front Element of Circular Queue" << endl;
  cout << "4.Display Circular Queue Elements" << endl;
  cout << "5.Print Array Elements" << endl;
  cout << "6.Check Whether the Circular Queue is Empty or not" << endl;
  cout << "7.Check Whether the Circular Queue is Full or  not" << endl;
  cout << "8.Exit from the Program!" << endl;
}

// ------------------- Test Function -------------------
void test() {
  CircularQueue cq(5);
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
      cq.push(val);
      break;
    case 2:
      cout << cq.pop() << " popped from Circular queue" << endl;
      break;
    case 3:
      cout << "Front Element : " << cq.peek() << endl;
      break;
    case 4:
      cout << "Circular Queue Elements : ";
      cq.displayQueue();
      break;
    case 5:
      cout << "Circular Queue Array Elements : ";
      cq.printArr();
      break;
    case 6:
      cout << (cq.empty() ? "Circular Queue is Empty!"
                          : "Circular Queue is not Empty!");
      break;
    case 7:
      cout << (cq.isFull() ? "Circular Queue is Full!"
                           : "Circular Queue is not Full!");
      break;
    case 8:
      cout << "Exiting from the Program!" << endl;
      break;
    default:
      cout << "Invalid Input.Please try again!" << endl;
    }
  } while (choice != 8);
}
int main() {
  cout << "\n \t \t \t \t \t Program to implement the Circular Queue Using "
          "Dynamic Array!"
       << endl;
  cout << "\n \t \t \t \t "
          "\t==============================================================="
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