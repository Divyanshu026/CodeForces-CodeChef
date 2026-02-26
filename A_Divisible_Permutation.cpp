#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        vector<int> v(n,0);
        if(n%2==1)  v[n-1] = 1;
        else v[n-1] = n;
            int prev = v[n-1]; 
            //v[i-1]
            for(int i=n-1; i>=1; i--) {
                if(i%2==0) v[i-1] = i+prev;
                if(i%2==1) v[i-1] = abs(i-prev);
                prev = v[i-1];
            }
            for(int x:v) cout<<x<<" ";
            cout<<endl;
        
        
    }
}