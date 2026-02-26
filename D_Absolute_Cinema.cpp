#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        vector<long long> v(n+1,0);
        for(int i=1; i<=n; i++) cin>>v[i];
        vector<long long> diff(n+1,0);
        for(int i=1; i<n; i++) {
            diff[i+1] =  v[i+1] - v[i];
        }
        vector<long long> a(n+1,0);
        long long sum=0;
        for(int i=2; i<n; i++) {
            a[i] = (diff[i+1] - diff[i])/2; 
            sum+=a[i];
        }
        long long a1 = (v[n] - v[n-1] - sum + ((v[n] + v[1])/(n-1) - sum))/2;
        long long a5= -(v[n] - v[n-1] - sum - ((v[n] + v[1])/(n-1) - sum))/2;
        a[1] = a1;
        a[n] = a5;
        for(int i=1; i<=n; i++) cout<<a[i]<<" ";
        cout<<endl;
        
        
    }
}