#include <bits/stdc++.h>
using namespace std;
#define int long long int
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int32_t main() {
    int t;
    cin >> t;
    while(t--) {
        int a; cin >> a;
        int b; cin >> b;
        int ans = -1;
        if(b&1 && !(a&1)) {  // a even b
            cout << -1 << endl;
            continue;
        }
        if(b&1 && a&1) { //both odd
            ans = a * b + 1;
        } else {
            ans = a * (b / 2) + 2;
        }
        if(ans%2==0) {
            cout << ans << endl;
        }
        else {
            cout << -1 << endl;
        }
        
    }
}