#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--) {
        ll n,s;
        cin>>n>>s;
        ll x = s/n;
        ll y = s%n;
        ll res=0;
        if(x==6) {
            res = n*5 - y;
        }
        else if(x==5) {
            res = n*6-y;
        }
        else res = n*6;
        cout<<res<<endl;
    }
}