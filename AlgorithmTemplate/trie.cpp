constexpr int N = 5e5 + 5;

struct Trie {
	int ch[N][63], cnt[N], idx = 0;
	std::map<int, int>mp;
	void init() {
		int id = 0;
		for (char c = 'a'; c <= 'z'; c++) {
			mp[c] = ++id;
		}
		for (char c = 'A'; c <= 'Z'; c++) {
			mp[c] = ++id;
		}
		for (int c = '0'; c <= '9'; c++) {
			mp[c] = ++id;
		}
	}
	void insert(std::string s) {
		int u = 0;
		for (int i = 0; i < s.size(); i++) {
			int v = mp[s[i]];
			if (!ch[u][v])ch[u][v] = ++idx;
			u = ch[u][v];
			cnt[u]++;
		}
	}
	int query(std::string s) {
		int u = 0;
		for (int i = 0; i < s.size(); i++) {
			int v = mp[s[i]];
			if (!ch[u][v])return 0;
			u = ch[u][v];
		}
		return cnt[u];
	}
	void clear() {
		for (int i = 0; i <= idx; i++) {
			cnt[i] = 0;
			for (int j = 0; j <= 63; j++) {
				ch[i][j] = 0;
			}
		}
		idx = 0;
	}
};