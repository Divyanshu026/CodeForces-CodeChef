#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        string s; cin>>s;
        // cout<<s<<endl;
        // int cntzero= 0;
        // int cntone=0;
        
        if(n==1) {
            cout<<1<<endl;
            continue;
        }
        int prev = (s[0] == '1');

        int res=0;
        int l=0; int r=0;
        int ones=0;
        for(int i=0; i<n; i++) {
            if(s[i]=='1') ones++;
        }
        if(s[0]=='1') {
            l++;
            r++;
        }
        // int next=0;
        while(r<n && l<=r) {
            int zeros = 0;
            if(prev==1) {
                r++;
                l++;
            }
            prev=0;
            int next=0;
            while(r<n && s[r]!='1') r++;
            if(r<n) prev=1;
            zeros = r-l-1;
            if(zeros==1) res+=1;
            if()
            if(prev!=1) {
                if(zeros==0) res+=1;
                else res+=(zeros)/2;
            }
            else res += zeros/2;
            r++;
            l=r;
            
        }
        res+=ones;
        cout<<res<<endl;
    }
}