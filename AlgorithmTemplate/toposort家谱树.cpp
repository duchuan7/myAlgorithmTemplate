#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

using u128 = unsigned __int128;
using i128 = __int128;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    std::vector<int> sum(n);
    std::vector<std::vector<int>> g(n);
    for (int u = 0; u < n; u++) {
        while (true) {
            int v;
            std::cin >> v;
            if (v == 0) { break; }
            v--;
            sum[v]++;
            g[u].push_back(v);
        }
    }

    std::vector<int> ans;
    std::queue<int> q;
    for (int i = 0; i < n; i++) {
        if (sum[i] == 0) {
            q.push(i);
        }
    }

    while (q.size()) {
        auto u = q.front();
        q.pop();

        ans.push_back(u);
        for (auto v : g[u]) {
            if (--sum[v] == 0) {
                q.push(v);
            }
        }
    }

    for (int i = 0; i < ans.size(); i++) {
        std::cout << ans[i] + 1 << " ";
    }

    return 0;
}