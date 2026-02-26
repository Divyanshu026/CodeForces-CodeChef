#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n; 
        string s;
        cin>>s;
        /*
        
        if odd 0 -> you can either chose 1 and change them
                    or choose 0 and change them.
        if even 0 -> if odd 1 not possible
                  -> if even 1 choose all 1 
        
        
        */

        int zero=0;
        int one=0;

        for(char c:s) {
            if(c=='0') zero++;
            else one++;
        }

        if(zero==n) {
            cout<<0<<endl;
            continue;
        }
         // odd zero
        if(zero%2!=0) {
            cout<<zero<<endl;
            for(int i=0; i<n; i++) {
                if(s[i]=='0') cout<<i+1<<" ";
            }
        }
        else {
            if(one%2!=0) {
                cout<<-1;
            }
            else {
                cout<<one<<endl;
                for(int i=0; i<n; i++) {
                    if(s[i]=='1') cout<<i+1<<" ";
                }
            }
        }
        
        cout<<endl;
    }
}