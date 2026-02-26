#include <bits/stdc++.h>
using namespace std;
#define ll long long
// #define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        vector<ll> a(n);
        for(int i=0; i<n; i++) cin>>a[i];
        if(is_sorted(a.begin(),a.end())) {
            cout<<-1<<endl;
            continue;
        }
        vector<ll> v = a;
        sort(v.begin(),v.end());
        // int maxi = INT_MIN;
        ll res = v[n-1];
        for(int i=0; i<n; i++) {
            ll maxi = max(abs(a[i]-v[0]),abs(a[i]-v[n-1]));
            res = min(maxi,res);
        }
        cout<<res<<endl;
    }
}