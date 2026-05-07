constexpr int P = 998244353;
 
template<class T>
T power(T a, i64 b) {
    T res = 1;
    for (; b; b /= 2, a = a * a % P) {
        if (b % 2) {
            res = res * a % P;
        }
    }
    return res;
}