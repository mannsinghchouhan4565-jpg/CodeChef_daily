#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	
	int t;
	cin >> t;
	while(t--){
	    int n,x;
	    cin >> n >> x;
	    int maxi=0;
	    while(n--){
	        int s,r;
	        cin >> s >> r;
	        if(x>=s){
	            maxi=max(r,maxi);
	        }
	    }
	    cout << maxi << "\n";
	}

}
