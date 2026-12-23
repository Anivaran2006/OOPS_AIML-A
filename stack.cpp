#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class Stack
{
    Node *top;

public:
    Stack()
    {
        top = NULL;
    }

    bool isEmpty()
    {
        return top == NULL;
    }

    void push(int x)
    {
        Node *newNode = new Node(x);
        newNode->next = top;
        top = newNode;

        cout << x << " pushed into stack\n";
    }

    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack Underflow\n";
            return;
        }

        Node *temp = top;
        cout << temp->data << " popped from stack\n";
        top = top->next;
        delete temp;
    }

    void peek()
    {
        if (isEmpty())
        {
            cout << "Stack is empty\n";
            return;
        }

        cout << "Top element: " << top->data << endl;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Stack is empty\n";
            return;
        }

        Node *temp = top;
        cout << "Stack: ";
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
int main(){
    Stack s;
    int choice ,val;
do{
    cout<<"1.Push"<<endl;
    cout<<"2.Pop"<<endl;
    cout<<"3.Peek"<<endl;
    cout<<"4.Display"<<endl;
    cout<<"5.Exit"<<endl;
    cout<<"Enter your Choice: ";
    cin>>choice;
    switch(choice){
     case 1: cout<<"Enter value: ";
     cin>>val;
        s.push(val);
        break;

     case 2:
        s.pop();
        break;

     case 3:
        s.peek();
        break;

     case 4:
        s.display();
        break;

     case 5:
        cout<<"Existing"<<endl;
        break;

     default: cout<<"Invalid Choice";
    }
}while(choice!=5);
return 0;
}
