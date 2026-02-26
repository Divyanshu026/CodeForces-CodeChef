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
        int n,k; cin>>n>>k;
        
        if(k==1){
        // 0 to n
         vector<bool> isPrime(n + 1, true); 
        isPrime[0] = isPrime[1] = false; // 0 and 1 are not prime
    
        for (int i = 2; i * i <= n; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }
            }
        }
        if(isPrime[n])cout<<"YES"<<endl;
        

    }
    
    else cout<<"NO"<<endl;
       
    }

    return 0;
}