#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define v(arr,n) vector<ll> arr(n); for(int i=0; i<n; i++) cin>>arr[i];
int main() {
    int t; cin>>t;
    while(t--) {
        int n; cin>>n;
        v(arr,n);
        map<ll,int> mpp;
        for(int i=0; i<n; i++) mpp[arr[i]]++;
        if(mpp.size()>2) {
            cout<<"No"<<endl;
            continue;
        }
        else if(mpp.size()==1) {
            cout<<"Yes"<<endl;
            continue;
        }
        else {
            string ans = "No";
            for(auto it:mpp) {
                if(it.second==n/2) {
                    ans = "Yes";
                    break;
                }
            }
            cout<<ans<<endl;
        }
    }
}