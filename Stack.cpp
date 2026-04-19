#include <iostream>
using namespace std;

#define SIZE 5

int stackArr[SIZE];
int top = -1;

void push(int value) {
    if (top == SIZE - 1) {
        cout << "Stack Overflow\n";
        return;
    }
    stackArr[++top] = value;
    cout << "Pushed\n";
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow\n";
        return;
    }
    cout << "Popped: " << stackArr[top--] << endl;
}

void peek() {
    if (top == -1)
        cout << "Stack is Empty\n";
    else
        cout << "Top: " << stackArr[top] << endl;
}

void display() {
    if (top == -1) {
        cout << "Stack is Empty\n";
        return;
    }

    for (int i = top; i >= 0; i--)
        cout << stackArr[i] << endl;
}

int main() {
    int choice, value;

    while (true) {
        cout << "\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\n";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            push(value);
        } else if (choice == 2) {
            pop();
        } else if (choice == 3) {
            peek();
        } else if (choice == 4) {
            display();
        } else if (choice == 5) {
            break;
        }
    }
    return 0;
}