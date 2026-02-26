#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        string s; cin>>s;
        int cnt=0;
        for(int i=0; i<n; i++) {
            if(s[i]=='1') cnt+=n-1;
            else cnt++;
        }
        cout<<cnt<<endl;
    }
}