#include<iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;
};

class Stack
{
public:
    Node* top;

    Stack()
    {
        top = NULL;
    }

// PUSH operations
    void push(int value)
    {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        cout << "Pushed The Element: " << value << endl;
    }
// POP Operations
    void pop()
    {
        if(top == NULL)
        {
            cout << "Stack Underflow"<<endl;
            return;
        }
        Node* temp = top;
        cout << "Popped: " << temp->data << endl;
        top = top->next;
        delete temp;
    }

// PEEK (Top value)
void peek()
    {
        if(top == NULL)
        {
            cout << "Stack is empty"<<endl;
        }
        else
        {
            cout << "Top element: " << top->data << endl;
        }
    }

// TRAVERSE (Display stack)
void traverse()
    {
        if(top == NULL)
        {
            cout << "Stack is empty"<<endl;
            return;
        }

        Node* temp = top;
        cout << "Stack elements:"<<endl;
        while(temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL"<<endl;
    }
};

int main()
{
    Stack s;
    int choice, value;

    do
    {
        cout << endl<<"1. Push"<<endl;
        cout << "2. Pop"<<endl;
        cout << "3. Peek"<<endl;
        cout << "4. Traverse"<<endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.peek();
                break;

            case 4:
                s.traverse();
                break;

            
        }

    } while(choice != 4);

    return 0;
}