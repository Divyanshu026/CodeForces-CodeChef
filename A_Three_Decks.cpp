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
#define yes cout<<"YES"<<endl;
#define no cout<<"NO"<<endl;

int main() {
    int t;
    cin >> t;
    while(t--) {
        ll a,b,c;
        cin>>a>>b>>c;
        if((a+b+c)%3==1) no
        else {
            ll req=(a+b+c)/3;
            if(req<a || req<b) {
                no;
                continue;
            }
            ll moves=0;
            moves =  2*req -(a+b);
            if((c-moves)==req) yes
            else no
        }



       
       
    }

    return 0;
}