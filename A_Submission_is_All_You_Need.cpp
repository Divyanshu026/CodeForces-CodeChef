#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int zerocnt=0;
        int ans=0;
        arr(a, n);
        for(int i=0; i<n; i++) {
            if(a[i]== 0) zerocnt++;
        }
            for(int i=0; i<n; i++) {
                    ans+= a[i];
            }
            if(zerocnt == 0) cout<<ans<<endl;
            else cout<<ans+zerocnt<<endl;
    }
}