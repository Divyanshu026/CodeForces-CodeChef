#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int f(vector<vector<ll>>& v,vector<vector<ll>>& dp,vector<vector<ll>>& pref, int i, int j) {
    if(j1<0) return 0;
    if(i<0) return 0;
    int up = 0;
    if(up>0)
    int up = pref[i+1][j+1] - pref[i+1][j] + f(v,dp,pref,i-1,j);
    int left = pref[i+1][j+1] - pref[i-1][j-1] + f(v,dp,pref,i,j-1);
    int dg
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        int m; cin>>m;
        vector<vector<ll>> v(n,vector<ll>(m));
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) cin>>v[i][j];
        }
        vector<vector<ll>> dp(n,vector<ll>(m,-1));
        vector<vector<ll>> pref(n+1,vector<ll>(m+1,0));
        for(int i=1; i<n+1; i++) {
            for(int j=1; j<m+1; j++) pref[i][j]+=pref[i-1][j-1] + v[i-1][j-1];
        }

        f(v,dp,pref,n-1,m-1);
    }
}