# PASSWD - Rating 1470

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Password

Chef is planning to setup a secure password for his Codechef account. For a password to be secure the following conditions should be satisfied:

- Password must contain at least one lower case letter $[a-z]$;
- Password must contain at least one upper case letter [A−Z] strictly inside (first or the last character won’t be considered)
- Password must contain at least one digit $[0-9]$ strictly inside;
- Password must contain at least one special character from the set $\{$ '@', '#', '%', '&', '?' $\}$ strictly inside;
- Password must be at least $10$ characters in length, but it can be longer.

Chef has generated several strings and now wants you to check whether the passwords are secure based on the above criteria. Please help Chef in doing so.

### Input
- First line will contain $T$, number of testcases. Then the testcases follow.
- Each testcase contains of a single line of input, string $S$.
### Output

For each testcase, output in a single line "YES" if the password is secure and "NO" if it is not.

### Constraints
- $1 \leq |S| \leq 20$
- All the characters in $S$ are one of the following: lower case letters $[a-z]$, upper case letters $[A-Z]$, digits $[0-9]$, special characters from the set $\{$ '@', '#', '%', '&', '?' $\}$
- Sum of length of strings over all tests is atmost $10^6$
### Sample 1:
Input
Output

```
3
#cookOff#P1
U@code4CHEFINA
gR3@tPWD
```

```
NO
YES
NO
```

### Explanation:

 **Example case 1:**  Condition $3$ is not satisfied, because the only digit is not strictly inside.

 **Example case 2:**  All conditions are satisfied.

 **Example case 3:**  Condition $5$ is not satisfied, because the length of this string is 8.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T12:33:36.067Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
     int T;
     cin >> T;
     int c1,c2,c3,c4,c5,l;
    
     while(T--){
          c1=c2=c3=c4=c5=0;
         string s;
         cin >> s;
         l=s.length();
         for(int i=0; i<s.length() ;i++){
            
                
                if (s[i] >= 97 && s[i] <= 122){
                c1=1;}
                
                else if (s[i-1] >= 48 && s[i-1] <= 57){
                c2=1;
         }
                else if ( s[i] >= 65 && s[i] <= 90){
                c3=1;}
                
                else if ( s[i]== 35 || s[i]== 37 || s[i]== 38 || s[i]== 63 || s[i]== 64 ){
                c4=1;
         }
         
        
            }
         
         if(l>=10){
             c5=1;
         }
         else{
             c5=0;
         }
         
         if(c1==1 && c2==1 && c3==1 && c4==1 && c5==1 ){
             cout << "YES" << "\n";
         }
         else{
              cout << "NO" << "\n";
         }
     }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/PASSWD)