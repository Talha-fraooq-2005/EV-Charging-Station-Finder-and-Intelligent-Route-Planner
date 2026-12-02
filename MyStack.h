#ifndef MYSTACK_H
#define MYSTACK_H


class MyStack {
    int arr[100];
    int top;
public:
    MyStack() { top = -1; }
    void push(int x) { top++; arr[top] = x; }
    int pop() { top--; return arr[top + 1]; }
    bool empty() { return top == -1; }
};

#endif
