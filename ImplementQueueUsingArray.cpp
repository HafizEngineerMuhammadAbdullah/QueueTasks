#include <iostream>
using namespace std;

class Queue {
private:
  int front;
  int rear;
  int size;
  int *queueArr;

public:
  Queue(int size) {
    front = rear = -1;
    this->size = size;
    queueArr = new int[size];
  }

  bool push(int val) {
    if (isFull()) {
      cout << "Queue is Overflow.Can't be pushed!" << endl;
      return false;
    }
    if(isEmpty()){
        front = 0;
    }
    queueArr[++rear] = val;
    cout << "Successfully pushed(inserted)!" << endl;
    return true;
  }

  int pop() {
    if (isEmpty() || front > rear) {
      cout << "Queue is Underflow.Nothing to pop!" << endl;
      return -1;
    }

    int popVal = queueArr[front++];
    return popVal;
  }

  int peek() { return isEmpty() ? -1 : queueArr[front]; }

  bool isEmpty() { return (front == -1) && (rear == -1); }

  bool isFull() { return rear == size - 1; }

  void displayQueue(){
    if(isEmpty() || front > rear){
      cout << "Queue is empty(Underflow).Nothing to display!" << endl;
      return;
    }
    for(int i = front; i <= rear; ++i ){
      cout << queueArr[i] << " ";
    }
    cout << endl;
  }

};
int main() {
  cout << "\n \t \t \t \t \t Program to implement the Queue Using Array!"
       << endl;
  cout << "\n \t \t \t \t \t=============================================="
       << endl;
  Queue q(5);
  q.push(1);
  q.push(2);
  q.push(3);
  q.push(4);
  q.push(5);

  cout << q.peek() << endl;
}