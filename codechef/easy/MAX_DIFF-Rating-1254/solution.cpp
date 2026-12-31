#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
         int t;
         cin >> t;
         while(t--){
             int n,s;
             cin >> n >> s;
             if(s<=n){
                 cout << s << "\n";
             }
             else{
                 cout <<  abs(s-2*n) << "\n";
             }
         }
}