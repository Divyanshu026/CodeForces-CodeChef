#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        vector<int> v(n);
        for(int i=0; i<n; i++) cin>>v[i];
        sort(v.begin(),v.end());
        set<int> st;
        for(int i=0; i<n; i++) {
	        int x = v[i];
	        while(2*x<=v[n-1]) x = x*2;
	        if(x>v[n-1]) x = x/2;
	        st.insert(x);
	    }
        priority_queue<int> max_heap;
        priority_queue<int, vector<int> , greater<int>> min_heap;
        for(auto it:st) {
            max_heap.push(it);
            min_heap.push(it);
        }
        int res = max_heap.top() - min_heap.top();
        for(auto it:st) {
            max_heap.push(it*2);
            min_heap.pop();
            res = min(res, max_heap.top()-min_heap.top());
        }
        cout<<res<<endl;

    }
}