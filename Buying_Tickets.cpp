#include <bits/stdc++.h>
using namespace std;
#define ll long long
/*
    if zero is les than k then -1
*/
int main() {
    int t;
    cin >> t;
    while(t--) {
        ll n,k;
        cin>>n>>k;
        vector<ll> v(n);
        for(int i=0; i<n; i++) cin>>v[i];
        string s; cin>>s;
        ll x = s.size();
        priority_queue<int, vector<int>, greater<int>> minHeap;
        for(int i=0; i<x; i++) {
            if(i<n) {
                if(s[i]=='0') minHeap.push(v[i]);
            }
        }
        if(minHeap.size()<k) {
            cout<<-1<<endl;
            continue;
        }
        ll res=0;
        while(k!=0) {
            res+=minHeap.top();
            minHeap.pop();
            k--;
        }
        cout<<res<<endl;

    }
}