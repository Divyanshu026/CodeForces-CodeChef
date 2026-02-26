#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,k;
        cin >> n >> k;
        string s;
        cin >> s;
        int asleep = 0;
        for(int i=0; i<n; i++) {
            if(s[i]=='1') {
                int cnt = k;
                while(cnt!=0 && i<n){
                    i++;
                    cnt--;
                    if(i>=n) break;
                    if(s[i]=='1') cnt = k;
                }
            }
            else asleep++;
        }
        cout << asleep << endl;
    }
}