constexpr int N = 5e5 + 5;

struct Trie {
    i64 tree[N << 5][2], siz[N << 5], cnt;

    void insert(i64 x) {
        int u = 0;
        for (int i = 31; i >= 0; i--) {
            i64 now = (x >> i) & 1;
            if (!tree[u][now]) {
            	tree[u][now] = ++cnt;
            }
            u = tree[u][now]; ++siz[u];
        }
    }

    i64 query(i64 x, i64 k) {
        i64 ans = 0, u = 0;
        for (int i = 31; i >= 0; i--) {
            i64 now = (x >> i) & 1;
            if (!tree[u][now ^ 1]) {
            	u = tree[u][now];
            } else if (!tree[u][now]) {
            	u = tree[u][now ^ 1];
            	ans |= 1ll << i;
            } else {
                if (siz[tree[u][now ^ 1]] >= k) {
                	u = tree[u][now ^ 1];
                	ans |= 1ll << i;
                } else {
                	k -= siz[tree[u][now ^ 1]];
                	u = tree[u][now];
                }
            }
        }
        return ans;
    }
}trie;