#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        long long n; cin>>n;
        long long w; cin>>w;
        long long window = n/w;
        long long rem = n%w;
        long long res = window*(w-1) + rem;
        cout<<res<<endl;
    }
}