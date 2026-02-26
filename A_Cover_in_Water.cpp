#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];
int main () {
    int t;
    cin >> t;
    while(t--) {
        int n; cin >> n;
        string s; cin >> s;
        int cnt = 0; int ans=0;
        if(s.size()<3) {
            for(int i=0; i<n; i++) {
                if(s[i]=='.') cnt++;
            }
            cout<<cnt<<endl;
            continue;
        }
        for(int i=1; i<n-1; i++)  {
            if(s[i-1]=='.' && s[i+1]=='.' && s[i]=='.') cnt=1;
            }
            if(cnt==1) cout<<2<<endl;
            else {
                cnt=0;
                for(int i=0; i<n; i++) {
                    if(s[i]=='.') cnt++;
                }
                cout<<cnt<<endl;
            }
    }
}