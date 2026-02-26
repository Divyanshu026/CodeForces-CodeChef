
#include<bits/stdc++.h>
using namespace std;
#define ll long long
 
string sol(int n, string a, string b) {
    int c1,c2;
    c1=c2=0;
    for(int i=0; i<=n-1; i++) {
        if(a[i]=='1') {
            if(i%2) c1++; // odd me kitne one aaye string a me c1++
            else c2++;    // even me kitne one aaye string a me c2++
        }                                                    // jitne 1 a string me odd me aye(c1++) utne hi b string me 0 even me aane chiye (c2--)
                                                            // jitne 1 a string me even me aye(c2++) utne hi b string me 0 odd me aane chiye (c1--)
        if(b[i]=='0') {
            if(i%2) c2--; // odd me kitne zero aaye string b me 
            else c1--;    // even me kitne zero aaye string a me
        }
    }
    if(c1<=0 && c2<=0) return "YES";
    return "NO";
}
 
int main() {
    int t; cin>>t;
    while(t--) {
        int n; cin>>n;
        string a,b;
        cin>>a>>b;
        cout<<sol(n,a,b)<<endl;
    }
}