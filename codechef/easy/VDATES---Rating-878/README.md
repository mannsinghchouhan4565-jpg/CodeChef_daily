# VDATES - Rating 878

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-06T12:28:29.259Z  

```c_cpp
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long a, b, x;
        cin >> a >> b >> x;
        cout << (b - a) / x << '\n';
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/VDATES)