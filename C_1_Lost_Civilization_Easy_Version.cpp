#include <bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i = 0 ; i<n ; i++){
        cin>>a[i];
    }
    stack<int> st;
    int ans = 0;
    if(n == 1){
        cout<<"1"<<"\n";
        return;
    }
    st.push(a[0]);
    ans++;
    for(int i = 1 ; i<n ; i++){
        while(!st.empty() && st.top() >= a[i]){
            st.pop();
        }
        if(st.empty() ||  a[i] - st.top() != 1) ans++;
        if(!st.empty() && (a[i] - st.top() != 1)){
            while(!st.empty()) st.pop();
        }
        st.push(a[i]); 
    }
    cout<<ans<<"\n";
    return;
}
int main() {
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}