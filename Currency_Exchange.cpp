#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    int t;
    cin >> t;
    while(t--) {
        int a1,b1,a2,b2;
        cin>>a1>>b1>>a2>>b2;
        if(b2-b1==a2-a1) {
            cout<<"YES"<<endl;
            continue;
        }
        if((a2>a1 && b2>b1)) {
            cout<<"NO"<<endl;
            continue;
        }
        
        // if(abs(a2+b2-a1-b1)%2==0) cout<<"YES"<<endl;
        // else cout<<"NO"<<endl;
        
    }
}                   