struct Point{
    double x, y;
};

double cross(Point a, Point b, Point c) {
    return (a.x - c.x) * (b.y - c.y) - (a.y - c.y) * (b.x - c.x);
}

double dis(Point a, Point b) {
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}

double andrew(std::vector<Point> p) {
    std::sort(p.begin(), p.end(), [&](auto a, auto b) {
        return a.x < b.x || (a.x == b.x && a.y < b.y);
    });
    int top = 0;
    std::vector<Point> s;
    for (int i = 0; i < p.size(); i++) {
        while (top > 1 && cross(s[top - 2], s[top - 1], p[i]) <= 0) {
            top--;
            s.pop_back();
        }
        s.push_back(p[i]);
        top++;
    }
    int k = top;
    for (int i = p.size() - 1; i >= 0; i--) {
        while (top > k && cross(s[top - 2], s[top - 1], p[i]) <= 0) {
            top--;
            s.pop_back();
        }
        s.push_back(p[i]);
        top++;
    }
    double ans = 0;
    for (int i = 1; i < top; i++) {
        ans += dis(s[i], s[i - 1]);
    }
    ans += dis(s[top - 1], s[0]);
    return ans;
}