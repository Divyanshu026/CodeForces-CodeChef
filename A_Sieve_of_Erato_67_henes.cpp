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
        string ans  = "NO";
        long long res = 1;
        for(int i=0; i<n; i++) {
            res = res*v[i];
            if(res%67 == 0 ) ans = "YES";
        }
        cout<<ans<<endl;
    }
}