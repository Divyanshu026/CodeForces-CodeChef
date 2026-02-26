#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define v(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,x;
        cin>>n>>x;
        vector<ll> v;
        if(n==x) {
            int cnt=0;
            while(cnt<n) {
                cout<<cnt<<" ";
                cnt++;
            }
            cout<<endl;
            continue;
        }
        int i=0;
        while(i<n) {
            if(i==x) {
                i++;
                continue;
            }
            v.push_back(i);
            i++;
        }
        v.push_back(x);
        for(auto it:v) cout<<it<<" ";
        cout<<endl;
    }
}