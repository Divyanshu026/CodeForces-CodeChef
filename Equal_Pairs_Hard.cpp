#include <bits/stdc++.h>
using namespace std;
#define ll long long
/*
    we will keep zero, maxfreq, prevmaxfreq, prevmax element, ans
    if(maxfreq==freq[y]) {
        if(prevmax!=y) ans-= (freq[y]-1)(freq[y]-1-1)/2;
        cout<< ans + (freq[y] + zero)*(freq[y]+zero-1)/2;
    }
        else {
            ans+=freq[y]-1;
            cout<<ans + (maxfreq + zero)*(maxfreq + zero - 1)/2;
        }


*/
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n; cin>>n;
        map<int,int> freq;
        int maxfreq=0;
        int prevmax=0; int prevmaxfreq=0;
        ll res=0;
        int zero = n;
        for(int i=0; i<n; i++) {
            int x,y;
            cin>>x>>y;

            freq[y]++;
            zero--;
            maxfreq = max(maxfreq,freq[y]);
            
            if(freq[y]==maxfreq ) {
                if(prevmax!=y && prevmaxfreq==maxfreq) res+=freq[y]-1;

                prevmax = y;
                prevmaxfreq = maxfreq;
            }

            else res+=freq[y]-1;
                
            cout<<res + (ll)(maxfreq+zero)*(maxfreq+zero-1)/2<<" ";
            
        }
        cout<<endl;
    }
}