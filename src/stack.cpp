#include <iostream>
using namespace std;

class Stack {
    int* list;
    int top;
    int size;
public:
    Stack(int s) :size(s), top(0) { list = new int[size]; }
    ~Stack() { delete[] list; }
    void push(int v) {
        if (isFull()) {
            cout << "Stack is Full\n";
            return;
        }
        list[top++] = v;
    }
    int pop() {
        if (isEmpty()) {
            return -1; //Stack is Empty
        }
        return list[top--];
    }
    bool isFull() const {
        return top == size;
    }
    bool isEmpty() const {
        return top == 0;
    }
    int topOut() const {
        if (isEmpty()) {
            return -1;
        }
        return list[top];
    }
    void print() {
        if (isEmpty()) {
            cout << "Stack is Empty\n";
            return;
        }
        int index = top;
        for (int i = index; i >= 0; i--) {
            cout << list[index] << " ";
        }
        cout << endl;
    }
};

int main() {
    int size = 5;
    Stack s(size);
    for (int i = 0; i < size; i++) {
        int num;
        cin >> num;
        s.push(num);
    }
    s.topOut();
    s.print();
    s.pop();
    s.print();
    return 0;
}