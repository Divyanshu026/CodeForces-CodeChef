#include <bits/stdc++.h>
using namespace std;
#define ll long long
/*
    we keep a freq of element. as soon as a freq becomes 2 we empty the map;
    and do a cnt++;

*/
int main() {
    int t;
    cin >> t;
    while(t--) {
        ll n; cin>>n;
        vector<ll> v(n);
        for(int i=0; i<n; i++) cin>>v[i];
        map<ll,ll> mpp;
        ll cnt=0;
        for(int i=0; i<n; i++) {
            mpp[v[i]]++;
            if(mpp[v[i]]==2) {
                cnt++;
                mpp.clear();
            }
        }
        cout<<cnt*2<<endl;
        
    }
}