#include<iostream>
using namespace std;

#define MAX 5

int stack[MAX];
int top = -1;

// Push Operation
void push()
{
    int value;
    if(top == MAX-1)
    {
        cout<<"Stack Overflow"<<endl;
    }
    else
    {
        cout<<"Enter value: ";
        cin>>value;
        top++;
        stack[top] = value;
        cout<<"Element Inserted"<<endl;
    }
}

// Pop Operation
void pop()
{
    if(top == -1)
    {
        cout<<"Stack Underflow"<<endl;
    }
    else
    {
        cout<<"Deleted Element: "<<stack[top]<<endl;
        top--;
    }
}

// Peep Operation
void peep()
{
    int pos;

    cout<<"Enter position from top: ";
    cin>>pos;

    if(top - pos + 1 < 0)
    {
        cout<<"Invalid Position"<<endl;
    }
    else
    {
        cout<<"Element is: "<<stack[top-pos+1]<<endl;
    }
}

// Traverse Operation
void traverse()
{
    if(top == -1)
    {
        cout<<"Stack Empty"<<endl;
    }
    else
    {
        cout<<"Stack Elements:"<<endl;
        for(int i=top;i>=0;i--)
        {
            cout<<stack[i]<<endl;
        }
    }
}

int main()
{
    int choice;

    do
    {
        cout<<"\n1.Push"<<endl;
        cout<<"2.Pop"<<endl;
        cout<<"3.Peep"<<endl;
        cout<<"4.Traverse"<<endl;
        cout<<"5.Exit"<<endl;

        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peep();
                break;

            case 4:
                traverse();
                break;
        }

    }while(choice != 5);

    return 0;
}