#include <bits/stdc++.h>
using namespace std;
#define ll long long
// #define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

void bs(int n, long long k, vector<long long> &a, vector<long long> &b, int i, int &ans) {
    if(i==n){
        ans = max(ans,k);
        return;
    }
    bs(n,k-a[i],a,b,i+1,ans);
    bs(n,b[i]-k,a,b,i+1,ans);
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        // int k=0;
        vector<long long> a(n);
        for(int i=0; i<n; i++) cin >> a[i];
        vector<long long> b(n);
        for(int i=0; i<n; i++) cin >> b[i];
        int ans=INT_MIN;
        bs(n,0,a,b,0,ans);
        cout << ans << endl;
    }
}