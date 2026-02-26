#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        ll n;  cin>>n;
        ll m; cin>>m;
        ll k; cin>>k;
        ll desk = (k+n-1)/n;
        ll low = 1; ll high = desk;
        ll res;
        while(low<=high){
            ll mid = low + (high - low)/2;
            ll bench_length = mid;
            ll check_desks = (m/(bench_length+1))*bench_length + m%(bench_length+1);
            if(check_desks>=desk){
                res = mid;
                high =mid-1;
            }
            else {
                low = mid+1;
            }

        }
        cout << res << "\n";
    }
}