#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,x; 
        cin>> n >> x;
        vector<int> v(n+1);
        for(int i=0; i<n; i++) cin>>v[i];
        v[n] = x;
        int fuel=v[0];
        for(int i=0; i<n-1; i++) {
            fuel = max(fuel,v[i+1]-v[i]);
        }
        fuel = max(fuel,2*(v[n]-v[n-1]));
        cout<<fuel<<endl;

    }
}