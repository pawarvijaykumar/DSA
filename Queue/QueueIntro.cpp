#include<iostream>
#include<queue>
using namespace std;
int main(){
  queue<int>q;

  q.push(12);
  q.push(7);

  cout<<"the size of element\n"<<q.size()<<endl;

  q.pop();
  cout<<"the size of element\n"<<q.size()<<endl;




  
  return 0;
}