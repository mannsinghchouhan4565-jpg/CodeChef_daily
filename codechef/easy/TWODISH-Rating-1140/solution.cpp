#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
	// your code goes here
          while(t--){
              int n,a,b,c;
              cin >> n >> a>>b >> c;
              if(b>=n && (a+c)>=n ){
                  cout << "YES" << "\n";
              } 
              else
                cout << "NO" << "\n";
          }
}
