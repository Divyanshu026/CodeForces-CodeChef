#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,m;
        cin>>n>>m;
        string x; cin>>x;
        string s; cin>>s;
        string copy=x;
        x+=x;
        n+=n;
        while(n<2*m) {
            x+=x;
            n+=n;
        }
        int l=0;
        int r = m;
        int ans=-1;
        while(r<n) {
           if(x.substr(l,m)==s) {
            ans =  r;
            break;
           }
           l++;
           r++;
        }
        if(ans==-1) {
            cout<<ans<<endl;
            continue;
        }
        else {
             int count=0;
             int size=copy.size();
        while(size<ans) {
            copy+=copy;
            count++;
            size+=size;
        }
        cout<<count<<endl;
        }
       
    }
}