#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    int pr;
    Node* next;
    Node(int val , int priority){
        data = val;
        pr = priority;
        next = NULL;
    }
};

class PriorityQueueLL{
private:
    Node* front;
public:
    PriorityQueueLL(){
        front = NULL;
    }

    bool isempty(){
        return front == NULL;
    }

    void enqueue(int val , int priority ){
        Node *newNode = new Node(val,priority);
        if(isempty()){
            front = newNode;
        }
        else if(newNode->pr < front->pr){
            newNode->next = front;
            front = newNode;
        }
        else{
            Node *temp = front;
            while(temp->next != NULL && temp->next->pr <= newNode->pr){
                temp = temp->next;
            }
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }

    void Delete(){
        if (isempty()){
            cout << "Underflow\n";
            return;
        }
        Node *temp = front;
        front = front -> next;
        cout << "Deleted value is: " << temp -> data << "\n";
        cout << "Deleted priority is: " << temp -> pr << "\n";
        delete temp;
    }

    void peak(){
        if (isempty()){
            cout << "Underflow\n";
            return;
        }
        cout << "First value is: " << front -> data << "\n";
        cout << "First priority is: " << front -> pr << "\n";
    }

    void display(){
        if(isempty()){
            cout << "Nothing to print\n";
            return;
        }
        Node *temp = front;
        while(temp != NULL){
            cout << temp->data << " -> " << temp->pr << "\n";
            temp = temp->next;
        }
    }
};

int main(){
    PriorityQueueLL pq;

    pq.enqueue(10, 3);
    pq.enqueue(20, 1);
    pq.enqueue(30, 4);
    pq.enqueue(40, 2);

    cout << "Priority Queue after insertions:\n";
    pq.display();

    cout << "\nPeek operation:\n";
    pq.peak();

    cout << "\nDeleting one element:\n";
    pq.Delete();

    cout << "\nPriority Queue after deletion:\n";
    pq.display();

    cout << "\nDeleting all elements:\n";
    while(!pq.isempty()){
        pq.Delete();
    }

    cout << "\nTrying to delete from empty queue:\n";
    pq.Delete();

    return 0;
}