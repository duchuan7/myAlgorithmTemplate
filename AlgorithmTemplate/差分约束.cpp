#include<bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

using u128 = unsigned __int128;
using i128 = __int128;

void solve() {
	int n, m;
	std::cin >> n >> m;

	std::vector<std::array<int, 3>> e(m + 1);
	for (int i = 1; i <= m; i++) {
		int u, v, w;
		std::cin >> u >> v >> w;
		e[i] = {v, u, w};
	}

	std::vector<int> d(n + 1, 1E9);
	d[1] = 0;
	for (int i = 1; i < n; i++) {
		for (int j = 1; j <= m; j++) {
			auto [u, v, w] = e[j];
			d[v] = std::min(d[v], d[u] + w);
		}
	}

	for (int i = 1; i <= m; i++) {
		auto [u, v, w] = e[i];
		if (d[v] > d[u] + w) {
			std::cout << "NO\n";
			return;
		}
	}

	for (int i = 1; i <= n; i++) {
		std::cout << d[i] << " ";
	}
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int t = 1;
	// std::cin >> t;

	while (t--) {
		solve();
	}

	return 0;
}