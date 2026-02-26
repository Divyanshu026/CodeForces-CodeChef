#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--) {
        int a,b,x,y;
        cin>>a>>b>>x>>y;
        int res = (a/x)*y + a%x + b;
        cout<<res<<endl;
    }
}