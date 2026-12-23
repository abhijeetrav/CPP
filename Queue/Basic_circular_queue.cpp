#include<iostream>
#include<queue>
using namespace std;
class CircularQueue{
    int size;
    int arr[5]={10,20,30,40,50};
    int front;
    int rear;

public:
    CircularQueue(){
        size=5;
        front=rear=-1;

    } 
    void enqueue(int x){ //for the insertion
        if(rear==size){
            cout<<"queue is full"<<endl;
            return;
        }
        else{
            int i=rear;
            arr[rear] = x;
            cout << x << " inserted \n";
        }
        cout <<arr[i] << endl;
        
    }

    void dequeue(int x){ //for the deletion
        if(front==-1){
            cout<<"queue is empty"<<endl;
            return;
        }
        cout << "Deleted: " << arr[front] << endl;
    }


    void display(){ //display of queue
    if(front==-1){
        cout<<"Queue is empty"<<endl;
        return;
    }
    int i=front;
    while(true){
        cout<<arr[i]<<endl;
    if(i==rear) break;
    }
}
};
int main(){
    CircularQueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    q.display();
    
    q.enqueue(60);
    q.enqueue(70);

    q.display();

    CircularQueue();
    return 0;
}
