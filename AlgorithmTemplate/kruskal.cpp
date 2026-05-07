struct DSU {
    std::vector<int> fa;
    DSU(int n): fa(n + 1) {
        std::iota(fa.begin(), fa.end(), 0);
    }
    int get(int x) {
        while (x != fa[x]) {
            x = fa[x] = fa[fa[x]];
        }
        return x;
    }
    bool merge(int x, int y) {
        x = get(x), y = get(y);
        if (x == y) return false;
        fa[y] = x;
        return true;
    }
    bool same(int x, int y) {
        return get(x) == get(y);
    }
};

struct Tree {
    using tii = std::tuple<int, int, int>;
    int n;
    std::priority_queue<tii, std::vector<tii>, std::greater<tii>>q;
    Tree(int n) {
        this->n = n;
    }
    void add(int x, int y, int w) {
        q.push({w, x, y});
    }
    int kruskal() {
        DSU dsu(n);
        int ans = 0, cnt = 0;
        while (q.size()) {
            auto [w, x, y] = q.top();
            q.pop();
            if (dsu.same(x, y)) continue;
            dsu.merge(x, y);
            ans += w;
            cnt++;
        }
        if (cnt < n - 1) ans = -1;
        return ans;
    }
};