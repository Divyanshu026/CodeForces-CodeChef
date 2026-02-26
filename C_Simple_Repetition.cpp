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
bool is_prime(int x) {
    if (x <= 1) {
        return false;
    }
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return false;
        }
    }
    return true;
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        int x,k; cin>>x>>k;
         if(k>1 && x>1){
            no
            continue;
        }
        if(k==1) {
       
        
            bool f=0;
            if(is_prime(x))f=1;
            if(f)yes
            else no
        }
        else{
        //case of x==1 beacause y can be 11111..k times so needed to check as all other no are divisible to some primes
        string s=string(k,'1');
        int num=stoi(s);
        if(is_prime(num))yes
        else no
        }

        
        

    }

    return 0;
}