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
#define yes cout<<"YES"<<endl;
#define no cout<<"NO"<<endl;
#define mini(v) *min_element(v.begin(), v.end())
#define maxi(v) *max_element(v.begin(), v.end())
#define sum(v) accumulate(v.begin(),v.end(),0);
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

	ll t;
	cin>>t;
	while(t--)
	{
        ll x; cin>>x;
        int z=0; int ans=-1;
        for(int y=1; y<x; y++) {
            z=x^y;
            if(x+y>z && x+z>y && y+z>x)  {
                ans=y;
                break;
            }
        }
        cout<<ans<<endl;
	}

	return 0;
	
}