// implement stack using array
#include <iostream>
#define MAX_SIZE 5
using namespace std;

int stack[MAX_SIZE];
int top = -1;

// PUSH operation
void push(int item) {
    if (top >= MAX_SIZE - 1) {
        cout << "Stack Overflow" << endl;
        return;
    }
    top = top + 1;
    stack[top] = item;
    cout << "Pushed!!!" << endl;
}

// POP operation
void pop() {
    if (top == -1) {
        cout << "Stack Underflow" << endl;
        return;
    }
    top = top - 1;
    cout << "Pop!! done" << endl;
}

// PEEP (Top element)
void peep() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Top Element is: " << stack[top] << endl;
}

// DISPLAY stack
void display() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return;
    }
    for (int i = top; i >= 0; i--) {
        cout << stack[i] << endl;
    }
    cout << endl;
}

// MAIN FUNCTION
int main() {
    int value, choice;

    do {
        cout << "1. PUSH" << endl;
        cout << "2. POP" << endl;
        cout << "3. Display" << endl;
        cout << "4. Peep" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Value: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                peep();
                break;

            case 5:
                cout << "Exiting..." << endl;
                break;

            default:
                cout << "Invalid Choice!!" << endl;
        }

    } while (choice != 5);

    return 0;
}