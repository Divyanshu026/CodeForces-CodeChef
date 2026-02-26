#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) {
        int n; cin >> n; 
        vector<int> freq(n + 1, 0);
        int zero = n; 
        int maxfreq = 0;
        ll ans = 0; // Corrected: Must be ll to prevent overflow

        for(int i = 0; i < n; i++) {
            int x, y;
            cin >> x >> y;
            
            int prev_y_freq = freq[y];
            int prev_maxfreq = maxfreq;
            
            zero--;
            freq[y]++;
            maxfreq = max(maxfreq, freq[y]);

            // Using your logic: ans tracks pairs of all groups EXCEPT the 'max' one.
            if (freq[y] == maxfreq) { 
                // Case 1: y was already the max or just became the max.
                if (prev_maxfreq == freq[y]) {
                    // There was another element with the same max freq.
                    // That other element stays 'max' for the formula, 
                    // so we add the NEW pair created by y to the base 'ans'.
                    ans += prev_y_freq;
                } else {
                    // y just became the NEW unique max.
                    // The previous max element is no longer the 'max' for the formula.
                    // So we move the previous max's pairs into the base 'ans'.
                    if (prev_maxfreq > 0) {
                        ans += (ll)prev_maxfreq * (prev_maxfreq - 1) / 2;
                    }
                    // We remove y's previous pairs from 'ans' because y is now the max.
                    ans -= (ll)prev_y_freq * (prev_y_freq - 1) / 2;
                }
            }
            else {
                // Case 2: y is not the max. Its growth just adds to the base 'ans'.
                ans += prev_y_freq;
            }

            // Output using your formula: base 'ans' + the max group merged with zeros
            cout << ans + (ll)(maxfreq + zero) * (maxfreq + zero - 1) / 2 << (i == n - 1 ? "" : " ");
        }
        cout << endl;
    }
}