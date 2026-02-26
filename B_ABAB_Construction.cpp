#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
/*
    in even it will start with a or b and s[0]!=[1];
    int odd it will always start with 'a'.
    the no of consecutive a or b can be at max 2.



*/
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        string s; cin>>s;
        if(n%2==0) {
            string res = "YES";
            for(int i=0; i<n-1; i++) {
                if((i+1)%2==0) continue;
                if(s[i]==s[i+1] && s[i]!='?') {
                    res="NO";
                    break;
                }
            }
            cout<<res<<endl;
        } else {
            if(!(s[0]=='a' || s[0]=='?')) {
                cout<<"NO"<<endl;
                continue;
            }
            string res = "YES";
            for(int i=1; i<n-1; i++) {
                if((i+1)%2!=0) continue;
                if(s[i]==s[i+1] && s[i]!='?') {
                    res = "NO";
                    break;
                }
            }
            cout<<res<<endl;
        }
        
    }
}