#include<iostream>
#include<queue>
using namespace std;
class Queue{
  int *arr;
  int qfront ;
  int rear;
  int size;
  public:
    Queue(){
      size=10001;
      arr=new int[size];
      qfront=0;
      rear=0;
    }

    bool isWmpty(){
      if(qfront==rear){
        return true;
      }
      else{
        return false;


        }
      
      }

      //enqueue

    void enqueue(int data){
      if(rear==size){
        cout<<"the  queue is full"<<endl;
      
      }
      else{
        arr[rear]=data;
        rear++;

      }
    }

    //dequeue
    int  dequeue(){

      if(qfront==rear){
        return -1;

      }
      else{
        int ans=arr[qfront];
        arr[qfront]=-1;
        qfront++;
        if(qfront==rear){
          qfront=0;
          rear=0;
        }
        return ans;

      }

      
    }
    int front (){
      if(qfront==rear){
        return -1;
      }else{
        return arr[qfront];

      }
    }
};


int main(){

    Queue q;

    // Insert elements
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    // Check front
    cout << "Front element: " << q.front() << endl;

   // Check empty
    cout << "Is Queue Empty: " << q.isWmpty() << endl;

    // Delete element
    cout << "Deleted element: " << q.dequeue() << endl;

    cout << "Deleted element: " << q.dequeue() << endl;

    // Check front after deletion
    cout << "Front element: " << q.front() << endl;

    // Check empty again
    cout << "Is Queue Empty: " << q.isWmpty() << endl;

    return 0;
}
