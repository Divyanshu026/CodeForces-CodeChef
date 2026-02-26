#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,k;
        cin >> n >> k;
        v(a,n);
        string s = "YES";
        if(n!=1 && k==1) {
            for(int i=0; i<n-1; i++) {
                if(a[i]>a[i+1]) {
                    s = "NO";
                    break;
                }
            }
        }
        cout<<s<<endl;
    }
}