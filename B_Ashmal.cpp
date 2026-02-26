#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        vector<string> v(n);
        for(int i=0; i<n; i++) cin>>v[i];
        sort(v.begin(),v.end());
        string s = "";
        s+=v[0];
        for(int i=1; i<n; i++) {
            if(s<v[i]) s+=v[i];
            else s = v[i] + s;

        }
        cout<<s<<endl;

    }
}