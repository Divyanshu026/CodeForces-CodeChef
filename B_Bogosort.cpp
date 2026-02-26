#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        arr(a,n);
        vector<ll> v(n);
        if(a.size()) {
            cout<<a[0]<<endl;
            continue;
        }
        for(int i=0; i<n; i++) {
            for(int j=1; j<n; j++ ) {
                if((j-1)!=(a[j]-a[i])) {
                    v[i]=a[i];
                    // v[j]=a[j];
                }
            }
        }
        for(int i=0; i<n; i++) cout<<v[i]<<" ";
        cout<<endl;
    }
}