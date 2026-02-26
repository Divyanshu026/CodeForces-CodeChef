#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,k; cin>>n>>k;
        vector<int> v(n);
        for(int i=0; i<n; i++) cin>>v[i];
        unordered_map<ll,ll> mpp;
        for(int i=0; i<n; i++) mpp[v[i]]++;
        priority_queue<int, vector<int>, greater<int>> pq;
        for(auto it: mpp) {
            if(it.first==v[0]) continue;
            pq.push(it.second);
        }
        int res = pq.size()+1;
        while(!pq.empty() && pq.top()<=k) {
            res--;
            k-=pq.top();
            pq.pop();
        }
        cout<<res<<endl;
    }
}