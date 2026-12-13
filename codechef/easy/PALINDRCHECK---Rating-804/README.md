# PALINDRCHECK - Rating 804

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T15:34:39.337Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
      int t;
    cin >> t;
    while (t--) {
        string s, guess, result = "";
        cin >> s >> guess;
        for (int i = 0; i < 5; i++) {
            if (s[i] == guess[i]) {
                result += 'G';
            } else {
                result += 'B';
            }
        }
        cout << result << "\n";
    }}
    
```

---

[View on CodeChef](https://www.codechef.com/problems/PALINDRCHECK)