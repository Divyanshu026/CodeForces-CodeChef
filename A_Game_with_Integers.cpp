#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n; 
        string ans = "Second";
        int prev = n-1; int next=n+1;
        if(prev%3==0 || next%3==0) ans = "First";
        cout<<ans<<endl;
    }
}