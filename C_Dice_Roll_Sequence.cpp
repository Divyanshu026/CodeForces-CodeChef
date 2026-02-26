#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        vector<int> v(n);
        for(int i=0; i<n; i++) cin>>v[i];
        // vector<int> dp(n,0);
        int cnt=0;
        for(int i=0; i<n-1; i++) {
            if(v[i]+v[i+1]==7 || v[i]==v[i+1]) {
                cnt++;
                v[i+1] = 7;
            }
        }
        cout<<cnt<<endl;
    }
}