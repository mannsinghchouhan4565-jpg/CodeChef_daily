#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        // your code goes here int alice_score = 0;
        int bob_score = 0, alice_score=0 ;
        char server = 'A';
        
        for (char winner : s) {
            if (winner == server) {
                if (winner == 'A') {
                    alice_score++;
                } else {
                    bob_score++;
                }
            } else {
                server = winner;
            }
        }
        
        cout << alice_score << " " << bob_score << "\n";
    }

}
