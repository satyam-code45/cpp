#include <bits/stdc++.h>
#include <chrono>
using namespace std::chrono;
using namespace std;

#define fastio               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0);
#define ll long long
#define pb push_back
#define all(v) v.begin(), v.end()
#define sz(x) (int)(x).size()
const int MOD = 1e9 + 7;
const ll INF = 1e18;
#define vi vector<int>
#define vll vector<ll>
#define pii pair<int, int>
#define pll pair<ll, ll>
#define F first
#define S second
#define input(v, n)             \
    for (int i = 0; i < n; i++) \
        cin >> v[i];
#define print(v)          \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << "\n";



void solve()
{
    // Write your solution here
    int n;
    int k;
    cin >> n >> k;
    string s = "";
    cin>>s;

    for(int rem = 0; rem < k; rem++)
    {
        int cnt = 0;

        for(int i = rem; i < n; i += k)
        {
            if(s[i] == '1')
                cnt++;
        }

        if(cnt % 2)
        {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
 

}

int main()
{
    fastio;
    auto start_time = high_resolution_clock::now();
    int t = 1;
    cin >> t; // Uncomment if multiple test cases
    while (t--)
    {
        solve();
    }
    auto end_time = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(end_time - start_time);
#ifdef DEBUG_LOCAL
    cout << "Time: " << duration.count() / 1000.0 << " ms" << endl;
#endif
    return 0;
}