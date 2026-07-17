#include <bits/stdc++.h>
#include <chrono>

using namespace std;
using namespace std::chrono;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()

// Globally defined DSU for clean scoping and reusability
struct DSU {
    vector<int> parent;
    
    DSU(int n) {
        parent.resize(n + 1);
        iota(parent.begin(), parent.end(), 0);
    }
    
    int find(int i) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i]); // Path compression
    }
    
    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);
        if (root_i != root_j) {
            parent[root_i] = root_j;
        }
    }
};

void Satyam() {
//solve here
    int n, x, y;
    cin >> n >> x >> y;
    
    vector<int> p(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> p[i];
    }
    
    DSU dsu(n);
    
    // Add edges for condition |i - j| = x
    for(int i = 1; i <= n - x; i++) {
        dsu.unite(i, i + x);
    }
    
    // Add edges for condition |i - j| = y
    for(int i = 1; i <= n - y; i++) {
        dsu.unite(i, i + y);
    }
    
    // Check if every value p[i] belongs to the same component as index i
    bool possible = true;
    for(int i = 1; i <= n; i++) {
        if (dsu.find(i) != dsu.find(p[i])) {
            possible = false;
            break;
        }
    }
    
    if (possible) cout << "YES\n";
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