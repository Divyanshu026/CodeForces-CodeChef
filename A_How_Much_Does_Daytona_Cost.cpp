#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n; 
        int k; cin>>k;
        arr(a,n);
        map<ll,ll> mpp;
        for(int i=0; i<n; i++) mpp[a[i]]++;
        if(mpp.find(k)==mpp.end()) {
            cout<<"NO"<<endl;
            continue;
        }
        cout<<"YES"<<endl;
    }
}