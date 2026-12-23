#include<iostream>
#include<array>
#include<stack>
#include<queue> 
using namespace std;
class Queue{
public:
    int f;//front 
    int b;//back

    vector<int> arr;
    Queue(int val){
        f=0;
        b=0;
        vector<int> v(val);
        arr=v;

    }
    void push(int val){ //push
        if(b==arr.size()){
            cout<<"Queue is empty"<<endl;
        }
        arr[b]=val;
        b++;

    }

    void pop(){ //pop
        if(f-b==0){
            cout<<"Queue is empty"<<endl;
        }
        f++;
    }
    int front(){ //front 
        if(f-b==0){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[f]; 

    }
    int back(){ //back
        if(f-b==0){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[b-1];
    }

    int size(){ //size
        return b-f;
    }
    bool empty(){ // empty check
        if(f-b==0) return true;
        else return false;
    }


void display(){
    for(int i=f;i<b;i++){
        cout<<arr[i]<<endl;
    }
    cout<<endl;

   }
};
int main(){
    Queue q(5);
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    // display(q);
    return 0;
} 


/*

#include <iostream>
using namespace std;

class Queue {
    int arr[5];
    int front;
    int rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    void enqueue(int x) {
        if (rear == 4) {
            cout << "Queue is Full" << endl;
            return;
        }

        if (front == -1) {
            front = 0;
        }

        rear++;
        arr[rear] = x;
        cout << x << " inserted" << endl;
    }

    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty" << endl;
            return;
        }

        cout << arr[front] << " removed" << endl;
        front++;
    }

    int peek() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty" << endl;
            return -1;
        }

        return arr[front];
    }

    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty" << endl;
            return;
        }

        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    q.display();

    q.dequeue();

    q.display();

    cout << "Front element: " << q.peek() << endl;
}
    */