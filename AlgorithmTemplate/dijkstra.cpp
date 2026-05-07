std::vector<int> dis(n, inf);
    auto dijkstra = [&](int s) -> void {
        std::priority_queue<pii, std::vector<pii>, std::greater<pii>> pq;
        pq.push({0, s});
        dis[s] = 0;

        std::vector<bool> vis(n);
        while (pq.size()) {
            auto [_, u] = pq.top();
            pq.pop();
            if (vis[u]) {
                continue;
            }
            vis[u] = true;

            for (auto [v, w] : g[u]) {
                if (dis[v] > dis[u] + w) {
                    dis[v] = dis[u] + w;
                    pq.push({dis[v], v});
                }
            }
        }
    };