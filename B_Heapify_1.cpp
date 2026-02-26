#include <bits/stdc++.h>
using namespace std;
#define ll long long
bool check(int x) {
    if((x & (x-1))==0) return true;
    return false;
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        vector<int> v(n+1,0);
        for(int i=1; i<=n; i++) cin>>v[i];
        string res = "YES";
        for(int i=1; i<=n; i++) {
            if(v[i]==i) continue;
            if(v[i]>i && v[i]%i!=0 || (v[i]<i && i%v[i]!=0)) {
                res = "NO";
                break;
            }
            int x = v[i]>i ? v[i]/i : i/v[i];

            if(!check(x)) {
                res = "NO";
                break;
            }
        }
        cout<<res<<endl;
    }
}