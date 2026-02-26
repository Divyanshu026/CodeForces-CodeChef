#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int k; cin >> k;
        int x; cin >> x;
        int ans=x;
        while(k--) {
            ans*=2;
        }
        cout << ans << endl;
    }
}