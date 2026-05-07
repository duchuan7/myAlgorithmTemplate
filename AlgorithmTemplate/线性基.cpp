#include<bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

using u128 = unsigned __int128;
using i128 = __int128;

u64 p[64];

void insert(u64 x) {
	for (int i = 63; i >= 0; i--) {
		if (!(x >> i)) {
			continue;
		}
		if (!p[i]) {
			p[i] = x;
			break;
		}
		x ^= p[i];
 	}
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n;
	std::cin >> n;

	while (n--) {
		i64 x;
		std::cin >> x;

		insert(x);
	}

	u64 ans = 0;
	for (int i = 63; i >= 0; i--) {
		ans = std::max(ans, ans ^ p[i]);
	}

	std::cout << ans;

	return 0;
}