#include <bits/stdc++.h>
#include <chrono>

using namespace std;
using namespace std::chrono;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()

void Satyam() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int ans = 0;
    int cnt = 0;

    for (char c : s) {
        if (c == '#') {
            cnt++;
        } else {
            ans = max(ans, (cnt + 1) / 2);
            cnt = 0;
        }
    }

    ans = max(ans, (cnt + 1) / 2);

    cout << ans << '\n';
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