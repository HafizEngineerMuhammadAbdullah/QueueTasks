#include <iostream>
using namespace std;

class Queue {
public:
  static int frontIdx;
  static int rearIdx;
  bool push(int q[], int size, int val) {

    if (isFull( size)) {
      cout << "Nothing to Add!" << endl;
      return false;
    }
    // when queue is Empty
    if (isEmpty()) {
      frontIdx = 0;
    }
    rearIdx++;
    q[rearIdx] = val;
    cout << "Successfully push!" << endl;
    return true;
  }

  int pop(int q[], int size) {
    // if stack is empty
    if (isEmpty()) {
      cout << "Queue is Underflow.Nothing to pop!" << endl;
      return -1;
    }
    auto popVal = q[frontIdx];
    frontIdx++;
    // when only single element remains present in an array
    if (frontIdx > rearIdx) {
      frontIdx = -1;
      rearIdx = -1;
    }
    return popVal;
  }
  int front(int q[], int size) {
    if (frontIdx == -1) {
      return frontIdx;
    }
    return q[frontIdx];
  }

  // bool isEmpty() {
  //   if (frontIdx == -1 && rearIdx == -1) {
  //     cout << "Queue is Empty!" << endl;
  //     return true;
  //   }
  //   return false;
  // }
   bool isEmpty() {
        return (frontIdx == -1 && rearIdx == -1);
    }

  // bool isFull(int size) {
  //   if (rearIdx == size - 1) {
  //     cout << "Queue is Full!" << endl;
  //     return true;
  //   }
  //   return false;
  // }

  bool isFull(int size) {
        return (rearIdx == size - 1);
    }
};

int Queue::frontIdx = -1;
int Queue::rearIdx = -1;
int main() {
  cout << "\n \t \t \t \t \t \t Queue Implementation using Array..." << endl;
  cout << "\n \t \t \t \t \t "
          "\t==================================================="
       << endl;
  Queue q;

  int size;
  cout << "\n \t \t \t \t \t \t Enter the size of Array:..." << endl;
  cin >> size;
  int arr[size];
  q.push(arr, size, 10);
  q.push(arr, size, 20);
  q.push(arr, size, 30);
  q.push(arr, size, 40);
  q.push(arr, size, 50);
  q.push(arr, size, 60);
  while(!q.isEmpty()) {
    cout << "\n \t \t \t \t \t Front element is: " << q.front(arr, size) << endl;
    cout << "\n \t \t \t \t \t Popped element is: " << q.pop(arr, size) << endl;
  }

  cout << "\n \t \t \t \t \t Front element is: " << q.front(arr, size) << endl;

  cout << "\n \t \t \t \t \t Popped element is: " << q.pop(arr, size) << endl;
  cout << "\n \t \t \t \t \t Front element is: " << q.front(arr, size) << endl;
  return 0;
}