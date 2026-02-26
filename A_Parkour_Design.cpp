#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--) {
        ll x,y;
        cin>>x>>y;

        if((x+y)%3!=0 || x+y<=0) cout<<"NO"<<endl;
        else {
            ll k = (x+y)/3;
            if(k>=abs(y)) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
}