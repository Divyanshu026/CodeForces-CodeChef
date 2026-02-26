#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        string s;
        cin>>s;
        int res=0;
        int i=0;
        while(i<n) {
            while(i<n-1 && s[i]==s[i+1]) i++;
            res++;
            i++;
        }
        if(s[0]==s[n-1]) res--;
        if(n!=res) res++;
        cout<<res<<endl;
    }
}