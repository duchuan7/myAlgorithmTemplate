constexpr int P = 998244353;
int norm(int x) {
    if (x < 0) { x += P; }
    if (x >= P) { x -= P; }
    return x;
}
template<class T>
T power(T a, i64 b) {
    T res = 1;
    for (; b; b /= 2, a *= a) { if (b % 2) { res *= a; } }
    return res;
}
struct Z {
    int x;
    Z(int x = 0) : x(norm(x)) {}
    Z(i64 x) : x(norm(x % P)) {}
    int val() const { return x; }
    Z operator-() const { return Z(norm(P - x)); }
    Z inv() const { assert(x != 0); return power(*this, P - 2); }
    Z &operator*=(const Z &b) { x = i64(x) * b.x % P; return *this; }
    Z &operator+=(const Z &b) { x = norm(x + b.x); return *this; }
    Z &operator-=(const Z &b) { x = norm(x - b.x); return *this; }
    Z &operator/=(const Z &b) { return *this *= b.inv(); }
    friend Z operator*(Z a, const Z &b) { return a *= b; }
    friend Z operator+(Z a, const Z &b) { return a += b; }
    friend Z operator-(Z a, const Z &b) { return a -= b; }
    friend Z operator/(Z a, const Z &b) { return a /= b; }
    friend std::istream &operator>>(std::istream &is, Z &a) { i64 v; is >> v; a = Z(v); return is; }
    friend std::ostream &operator<<(std::ostream &os, const Z &a) { return os << a.val(); }
};
constexpr int N = 60;
Z fac[N + 1], invfac[N + 1];
void init() {
    fac[0] = invfac[0] = 1;
    for (int i = 1; i <= N; i++) { fac[i] = fac[i - 1] * i; invfac[i] = power(fac[i], P - 2); }
}
Z C(int x, int y) {
    if (y < 0 || y > x) { return 0; }
    return fac[x] * invfac[y] * invfac[x - y];
}