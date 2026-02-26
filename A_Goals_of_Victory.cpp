#include <bits/stdc++.h>
using namespace std;
#define ll long long
// #define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        int arr[n];
        for(int i=0; i<n-1; i++) cin>>arr[i];
        int sum=0;
        for(int i=0; i<n-1; i++) sum += arr[i];
        int ans=0;
        ans = -sum;
        cout<<ans<<endl;
    }
}