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
        int n; cin >> n;
        vector<ll> arr(n);
        ll odd = 0;
        ll ev = 0;
        ll sum = 0;
        ll mx = 0;
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
            mx = max(mx, arr[i]);
            sum += arr[i];
            if(arr[i] % 2) odd++;
            else ev++;
        }
        if(ev == 0 || odd == 0) cout << mx << '\n';
        else {
            cout << sum - odd + 1 << '\n';
        }
        
	
	}

	return 0;
	
}