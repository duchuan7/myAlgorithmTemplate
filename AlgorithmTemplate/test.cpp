// #include<bits/stdc++.h>

// using i64 = long long;
// using u64 = unsigned long long;
// using u32 = unsigned;

// using u128 = unsigned __int128;
// using i128 = __int128;

// template <typename T>
// struct Flow_ {
//     const int n;
//     const T inf = std::numeric_limits<T>::max();
//     struct Edge {
//         int to;
//         T w;
//         Edge(int to, T w) : to(to), w(w) {}
//     };
//     std::vector<Edge> ver;
//     std::vector<std::vector<int>> h;
//     std::vector<int> cur, d;
    
//     Flow_(int n) : n(n + 1), h(n + 1) {}
//     void add(int u, int v, T c) {
//         h[u].push_back(ver.size());
//         ver.emplace_back(v, c);
//         h[v].push_back(ver.size());
//         ver.emplace_back(u, 0);
//     }
//     bool bfs(int s, int t) {
//         d.assign(n, -1);
//         d[s] = 0;
//         std::queue<int> q;
//         q.push(s);
//         while (!q.empty()) {
//             auto x = q.front();
//             q.pop();
//             for (auto it : h[x]) {
//                 auto [y, w] = ver[it];
//                 if (w && d[y] == -1) {
//                     d[y] = d[x] + 1;
//                     if (y == t) return true;
//                     q.push(y);
//                 }
//             }
//         }
//         return false;
//     }
//     T dfs(int u, int t, T f) {
//         if (u == t) return f;
//         auto r = f;
//         for (int &i = cur[u]; i < h[u].size(); i++) {
//             auto j = h[u][i];
//             auto &[v, c] = ver[j];
//             auto &[u, rc] = ver[j ^ 1];
//             if (c && d[v] == d[u] + 1) {
//                 auto a = dfs(v, t, std::min(r, c));
//                 c -= a;
//                 rc += a;
//                 r -= a;
//                 if (!r) return f;
//             }
//         }
//         return f - r;
//     }
//     T work(int s, int t) {
//         T ans = 0;
//         while (bfs(s, t)) {
//             cur.assign(n, 0);
//             ans += dfs(s, t, inf);
//         }
//         return ans;
//     }
// };
// using Flow = Flow_<int>;

// void solve() {
// 	int n, m, s, t;
// 	std::cin >> n >> m >> s >> t;

// 	Flow f(n);
// 	for (int i = 0; i < m; i++) {
// 		int u, v, w;
// 		std::cin >> u >> v >> w;
// 		f.add(u, v, w);
// 	}

// 	std::cout << f.work(s, t) << "\n";
// }

// int main() {
// 	std::ios::sync_with_stdio(false);
// 	std::cin.tie(nullptr);

// 	int t = 1;
// 	// std::cin >> t;

// 	while (t--) {
// 		solve();
// 	}

// 	return 0;
// }
/*
 * problem: Libre_P_101.cpp
 * author: duchuan
 * date: 2025-07-26 14:10:59
 */
#include<bits/stdc++.h>
#define tests int _;cin>>_;while(_--)solve();
#define test solve();
#define cfs cout<<fixed<<setprecision(2);
#define pii pair<int,int>
#define vi vector<int>
#define vvi vector<vector<int>>
#define pb push_back
#define eb emplace_back
#define all(x) x.begin(),x.end()
#define Auto function<void(int)>
using i64=long long;
using u64=unsigned long long;
using namespace std;
template<class T>
void _dbg(const char* f,T t){cerr<<f<<" = "<<t<<"\n";}
template<class A,class... B>
void _dbg(const char* f,A a,B... b){
    #ifdef ONLINE_JUDGE
    return;
    #endif
    while(*f!=',')cerr<<*f++;
    cerr<<" = "<<a<<", ";
    _dbg(f+1,b...);
}
#define debug(...)_dbg(#__VA_ARGS__,__VA_ARGS__)
constexpr int P=998244353;
constexpr int N=2e5+9;
#define int i64
template<typename T>struct Flow_{
    const int n;
    const T inf=numeric_limits<T>::max();
    struct edge{
        int to;
        T w;
        edge(int to,T w):to(to),w(w){}
    };
    vector<edge>ver;
    vector<vector<int>>h;
    vector<int>cur,d;
    Flow_(int n):n(n+1),h(n+1){}
    void add(int u,int v,T c){
        h[u].push_back(ver.size());
        ver.emplace_back(v,c);
        h[v].push_back(ver.size());
        ver.emplace_back(u,0);
    }
    bool bfs(int s,int t){
        d.assign(n,-1);
        d[s]=0;
        queue<int>q;
        q.push(s);
        while(!q.empty()){
            auto x=q.front();
            q.pop();
            for(auto it:h[x]){
                auto [y,w]=ver[it];
                if(w&&d[y]==-1){
                    d[y]=d[x]+1;
                    if(y==t)return true;
                    q.push(y);
                }
            }
        }
        return false;
    }
    T dfs(int u,int t,T f){
        if(u==t)return f;
        auto r=f;
        for(int &i=cur[u];i<h[u].size();i++){
            auto j=h[u][i];
            auto &[v,c]=ver[j];
            auto &[u,rc]=ver[j^1];
            if(c&&d[v]==d[u]+1){
                auto a=dfs(v,t,min(r,c));
                c-=a;
                rc+=a;
                r-=a;
                if(!r)return f;
            }
        }
        return f-r;
    }
    T work(int s,int t){
        T ans=0;
        while(bfs(s,t)){
            cur.assign(n,0);
            ans+=dfs(s,t,inf);
        }
        return ans;
    }
};
using Flow=Flow_<int>;

void solve()
{
    int n,m,s,t;
    cin>>n>>m>>s>>t;
    Flow flow(n);
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        flow.add(u,v,w);
    }
    cout<<flow.work(s,t)<<'\n';
}
#undef int
int main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    test
    return 0 ^ 0;
}