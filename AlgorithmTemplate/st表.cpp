struct ST {
    const int n, k;
    std::vector<int> in1, in2;
    std::vector<std::vector<int>> Max, Min;
    ST(int n) : n(n), in1(n + 1), in2(n + 1), k(std::__lg(n)) {
        Max.resize(k + 1, std::vector<int>(n + 1));
        Min.resize(k + 1, std::vector<int>(n + 1));
    }
    void init() {
        for (int i = 1; i <= n; i++) {
            Max[0][i] = in1[i];
            Min[0][i] = in2[i];
        }
        for (int i = 0, t = 1; i < k; i++, t <<= 1) {
            const int T = n - (t << 1) + 1;
            for (int j = 1; j <= T; j++) {
                Max[i + 1][j] = std::max(Max[i][j], Max[i][j + t]);
                Min[i + 1][j] = std::min(Min[i][j], Min[i][j + t]);
            }
        }
    }
    int getMax(int l, int r) {
        if (l > r) {
            std::swap(l, r);
        }
        int k = std::__lg(r - l + 1);
        return std::max(Max[k][l], Max[k][r - (1 << k) + 1]);
    }
    int getMin(int l, int r) {
        if (l > r) {
            std::swap(l, r);
        }
        int k = std::__lg(r - l + 1);
        return std::min(Min[k][l], Min[k][r - (1 << k) + 1]);
    }
};