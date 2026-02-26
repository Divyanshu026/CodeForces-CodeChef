#include <bits/stdc++.h>
using namespace std;
#define ll long long
int f(vector<ll>& a, vector<ll>& v, ll ind) {
    if(ind<0) {
        ll size = v.size();
        ll prev = 0;
        ll cnt=0;
        for(int i=size-1; i>=0; i--) {
            if(2*prev<v[i]) {
                cnt++;
                prev = v[i];
            }
        }
        // for(int i=0; i<size; i++) cout<<v[i]<<" ";
        // cout<<endl;
        // cout<<cnt<<endl;
        return cnt;

    }
    v.push_back(a[ind]);
    int pick = f(a,v,ind-1);
    v.pop_back();
    int notpick = f(a,v,ind-1);

    return pick + notpick;
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        ll n; cin>>n;
        vector<ll> a(n);
        for(int i=0; i<n; i++) cin>>a[i];
        vector<ll> v;
        
        cout<<f(a,v,n-1)<<endl;
    }
}  