#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define arr(a,n) vector<ll> a(n); for(int i=0; i<n; i++) cin>>a[i];

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        arr(a, n);
        int cnt=0;
        int temp=0;
        for(int i=0; i<n; i++) {
            for(int j=i+1; j<n; j++) {
                if(a[j]<a[i]) {
                    temp = j;
                    a[j] = 2*n - a[j];
                    break;
                }
            }
        }
        for(int i=0; i<n; i++) cout<<a[i];
        cout<<endl;

 
            for(int j=temp+1; j<n; j++) {
                if(a[j]<a[temp]) {
                    cnt++;
                }
            }
        cout << cnt << endl;
    }
}