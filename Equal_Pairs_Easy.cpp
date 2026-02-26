#include <bits/stdc++.h>
using namespace std;
#define ll long long

int check(int x) {
    return x*(x-1)/2;
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        vector<int> v(n);
        for(int i=0; i<n; i++) cin>>v[i];
        unordered_map<int,int> mpp;
        int zero=0;
        for(int i=0; i<n; i++) {
            if(v[i]==0) zero++;
            else mpp[v[i]]++;
        }
        if(mpp.size()==0) {
            cout<<check(zero)<<endl;
            continue;
        }
        
        priority_queue<int> pq;
        for(auto it:mpp) {
            pq.push(it.second);
        }
        int temp = pq.top() + zero;
        pq.pop();
        pq.push(temp);
        int ans=0;
        while(!pq.empty()) {
            ans+=check(pq.top());
            pq.pop();
        }
        cout<<ans<<endl;
        
    }
}