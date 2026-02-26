#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fr(i,n) vector<ll>v(n);for(int i=0;i<n;i++)cin>>v[i];
#define ss() sort(v.begin(),v.end());
#define sr() sort(v.rbegin(),v.rend());
#define endl "\n"
#define sp " "
#define mm(n,m) vector<vector<ll>>v;for(ll i=0;i<n;i++){for(ll j=0;j<m;j++)cin>>v[i][j];};
#define pr(i,n) for(auto it:v)cout<<it<<" ";cout<<endl;
#define mini(v) *min_element(v.begin(), v.end())
#define maxi(v) *max_element(v.begin(), v.end())
#define sum

int main() {
    int t;
    cin >> t;
    while(t--) {
        string s; cin>>s;

        // if(s.size()==1) cout<<0<<endl;
        // else {
            ll cnt=0; ll index=-1;
            for(int i=s.size()-1; i>=0; i--) {
                if(s[i]!='0') {
                    index = i;
                    break;
                }
                else cnt++;
            }
            for(int i=0; i<=index-1; i++) { 
                if(s[i]!='0') cnt++;
            }
            cout<<cnt<<endl;
        }

    // }

    return 0;
}