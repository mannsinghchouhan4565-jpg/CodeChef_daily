#include <iostream>
using namespace std;

#define MAX 100

int stackArr[MAX];
int top = -1;

void push(int val) {
    if (top < MAX - 1) {
        stackArr[++top] = val;
    }
}

int pop() {
    if (top >= 0) {
        return stackArr[top--];
    }
    return -1;
}

bool isEmpty() {
    return top == -1;
}

void decimalToBinary(int n) {
    // Edge case: if the number is 0
    if (n == 0) {
        cout << 0 << "\n";
        return;
    }

    // Step 1: Push remainders onto the stack
    while (n > 0) {
        push(n % 2);
        n = n / 2;
    }

    // Step 2: Pop and print to read from bottom to top
    while (!isEmpty()) {
        cout << pop();
    }
    cout << "\n";
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n;
            cin >> n;
            decimalToBinary(n);
        }
    }
    return 0;
}
