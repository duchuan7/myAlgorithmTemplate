std::istream& operator>> (std::istream& cin, i128& x) {
    bool f = 0;
    x = 0;
    static std::string s;
    cin >> s;
    if (s[0] == '-') {
        f = 1;
        s = s.substr(1);
    }
    for (char c : s) {
        x = x * 10 + (c - '0');
    }
    if (f) {
        x = -x;
    }
    return cin;
}

std::ostream& operator<< (std::ostream& cout, i128 x) {
    static char s[60];
    if (x < 0) {
        cout << '-';
        x = -x;
    }
    int t = 1;
    s[0] = '0' + (x % 10);
    while (x /= 10) {
        s[t++] = '0' + (x % 10);
    }
    while (t--) {
        cout << s[t];
    }
    return cout;
}