#include<bits/stdc++.h>
using namespace std;
#define ll long long
int sol(int n) {
    vector<int> v(n);
    for(int i=0; i<=n-1; i++) {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    return v[n-1]-v[0];

}

int main() {
    ll t; cin>>t;
    while(t--) {
        int n; cin>>n;
       cout<<sol(n)<<endl;
    }
}