#include <bits/stdc++.h>
using namespace std;
#define ll long long

/*

*/
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) {

        ll n, h, k;
        cin >> n >> h >> k;

        vector<ll> v(n);
        for(int i = 0; i < n; i++) cin >> v[i];

        vector<ll> pref(n+1,0);
        for(int i=1; i<=n; i++) pref[i] = pref[i-1] + v[i-1];

        ll sum=pref[n];

        ll res=0;
        res+= n*(h/sum) + k*(h/sum);
        h = h%sum;
        if(h==0) {
            cout<<res-k<<'\n';
            continue;
        }

        vector<ll> suffmax(n + 1, 0);
        for(int i = n - 1; i >= 0; i--) suffmax[i] = max(suffmax[i+1], v[i]);

        vector<ll> prefmin(n + 1, LLONG_MAX);
        for(int i = 1; i <= n; i++) prefmin[i] = min(prefmin[i-1], v[i-1]);

        for(int i=1; i<=n; i++) {
            if( pref[i]+max(0ll,suffmax[i]-prefmin[i]) >=h ) {
                res+=i;
                break;
            }
        }
        cout<<res<<'\n';

    }
}