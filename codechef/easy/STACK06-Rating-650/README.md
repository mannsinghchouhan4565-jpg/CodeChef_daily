# STACK06 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Convert Decimal to Binary

Let's implement a stack using arrays to solve a classic problem: converting an integer from decimal to binary using the "divisor-remainder" method.

In this method, you repeatedly divide the decimal number by 2 and keep track of the remainders. The remainders, when read from bottom to top, give you the binary representation of the number.

Update the code given in the IDE to solve this problem.

### Sample 1:
Input
Output
```
3
10
15
18
```
```
1010
1111
10010
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T22:59:47.625Z  

```cpp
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

```

---

[View on CodeChef](https://www.codechef.com/problems/STACK06)