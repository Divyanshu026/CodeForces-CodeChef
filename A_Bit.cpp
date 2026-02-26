#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int n; cin>>n;
    int X=0;
    while(n) {
        string y; cin>>y;
        if(y=="X++" || y=="++X") X++;
        if(y=="X--" || y=="--X") X--;
        n--;
    }
     cout<<X<<endl;
}
