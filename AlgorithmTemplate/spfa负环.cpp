#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

using u128 = unsigned __int128;
using i128 = __int128;

constexpr int inf = 1E9;

void solve() {
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<std::pair<int, int>>> g(n);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        std::cin >> u >> v >> w;
        u--, v--;
        g[u].push_back({v, w});
        if (w >= 0) {
            g[v].push_back({u, w});
        }
    }

    std::vector<int> dis(n, inf), cnt(n);
    std::vector<bool> vis(n);
    std::queue<int> q;
    dis[0] = 0, vis[0] = true, q.push(0);

    bool ok = false;
    while (q.size() && ok == false) {
        auto u = q.front();
        q.pop(), vis[u] = false;

        for (auto [v, w] : g[u]) {
            if (dis[v] > dis[u] + w) {
                dis[v] = dis[u] + w;
                cnt[v] = cnt[u] + 1;

                if (cnt[v] >= n) {
                    ok = true;
                    break;
                }

                if (vis[v] == false) {
                    q.push(v);
                    vis[v] = true;
                }
            }
        }
    }

    if (ok) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}