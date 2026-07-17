#include <bits/stdc++.h>

using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define ll long long

void Satyam() {
    int n;
    cin >> n;
    
    ll extra = 0; // Changed to long long and made it O(1) space
    bool flag = true;
    
    for(int i = 0; i < n; i++){
        ll temp;
        cin >> temp;
        
        if (flag) {
            // temp is the current stack, (i + 1) is the minimum required
            extra += (temp - (i + 1)); 
            
            if (extra < 0) {
                flag = false;
            }
        }
    }
    
    if (flag) cout << "YES\n";
    else cout << "NO\n";
}

int main() {
    fastio;

    int T;
    cin >> T;

    while (T--) {
        Satyam();
    }

    return 0;
}