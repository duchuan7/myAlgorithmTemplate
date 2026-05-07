std::vector<int> kmp(std::string s, std::string t) {
	std::vector<int> ans;
	int n = s.size(), m = t.size();
    std::vector<int> nxt(m + 1);
    s = '-' + s;
    t = '-' + t;
    for (int i = 2, j = 0; i <= m; i++) {
        while (j && t[i] != t[j + 1]) j = nxt[j];
        if (t[i] == t[j + 1]) j++;
        nxt[i] = j;
    }
    for (int i = 1, j = 0; i <= n; i++) {
        while (j && s[i] != t[j + 1]) j = nxt[j];
        if (s[i] == t[j + 1]) j++;
        if (j == m) {
        	ans.push_back(i - m + 1);
            j = nxt[j];
        }
    }
    return ans;
}