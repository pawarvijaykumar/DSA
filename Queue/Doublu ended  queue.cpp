#include<iostream>
#include<deque>
using namespace std;

int main(){
  deque<int>d;
  d.push_front(123);//now temperry is front
  d.push_back(65);//is temperory rear

  d.pop_front();
 //q.pop_back();



  cout<<"the fisrt elelemnt\n"<<d.front()<<endl;
  cout<<"the fisrt elelemnt\n"<<d.back()<<endl;
  if(d.empty()){
    cout<<"the queue is empty"<<endl;

  }
  else{
    cout<<"the queue is not empty"<<endl;
  }




  
  return 0;
}