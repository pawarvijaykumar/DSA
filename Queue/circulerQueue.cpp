#include<iostream>
#include<queue>
using namespace std;

 class CircularQueue{
    int *arr;
    int front;
    int rear;
    int size;
    
    public:
    // Initialize your data structure.
    CircularQueue(int n){
        size = n;
        arr = new int[size];
        front = rear = -1;
    }

    // Enqueues 'X' into the queue. Returns true if it gets pushed into the stack, and false otherwise.
    bool enqueue(int value){
        //to check whther queue is full
        if( (front == 0 && rear == size-1) || (rear == (front-1)%(size-1) ) ) {
            //cout << "Queue is Full";
            return false;
        }
        else if(front == -1) //first element to push
        {
			front = rear = 0;
            
        }
        else if(rear == size-1 && front != 0) {
            rear = 0; //to maintain cyclic nature
        }
        else
        {//normal flow
            rear++;
        }
        //push inside the queue
        arr[rear] = value;
        
        return true;
    }

    // Dequeues top element from queue. Returns -1 if the stack is empty, otherwise returns the popped element.
    int dequeue(){
        if(front == -1){//to check queue is empty
            //cout << "Queue is Empty " << endl;
            return -1;
        }
        int ans = arr[front];
        arr[front] = -1;
        if(front == rear) { //single element is present
            front = rear = -1;
        }
        else if(front == size - 1) {
            front = 0; //to maintain cyclic nature
        }
        else
        {//normal flow
            front++;
        }
        return ans;
    }
};

int main() {

    CircularQueue q(5);

    // Enqueue elements
    cout << "Enqueue 10: " << q.enqueue(10) << endl;
    cout << "Enqueue 20: " << q.enqueue(20) << endl;
    cout << "Enqueue 30: " << q.enqueue(30) << endl;
    cout << "Enqueue 40: " << q.enqueue(40) << endl;
    cout << "Enqueue 50: " << q.enqueue(50) << endl;

    // Queue is full
    cout << "Enqueue 60: " << q.enqueue(60) << endl;

    // Dequeue elements
    cout << "Deleted: " << q.dequeue() << endl;
    cout << "Deleted: " << q.dequeue() << endl;

    // Reuse empty spaces
    cout << "Enqueue 60: " << q.enqueue(60) << endl;
    cout << "Enqueue 70: " << q.enqueue(70) << endl;

    // Try to insert again
    cout << "Enqueue 80: " << q.enqueue(80) << endl;

    return 0;
}
