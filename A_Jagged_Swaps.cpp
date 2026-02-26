#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(arr,n) vector<ll> arr(n); for(int i=0; i<n; i++) cin>>arr[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        string ans = "YES";
        v(arr,n);
        if(arr[0]!=1) ans = "NO";
        cout<<ans<<endl;
    }
}