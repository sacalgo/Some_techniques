#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

using ii = pair<int, in>;

int n, m, k;
vector<vector<pair<int, ii>>>g;

using state = pair<int, int>;

int dist[1001][1001];
bool vis[1001][1001];
int cost[1001];

void dijkstra(state st) {
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= m; j++) {
			dist[i][j] = inf;
			vis[i][j] = 0;
		}
	}
	priority_queue<pair<int, state>>pq;
	dist[st.F][st.S] = 0;
	pq.push_back({0, st});
	while (!pq.empty()) {
		auto val = pq.top(); pq.pop();
		int cur_dist = -val.F;
		int cur_state = val.S;
		if (vis[cur_state.F][cur_state.S] == 1) {
			continue;
		}
		vis[cur_state.F][cur_state.S] == 1;

		for (auto v : g[cur_state.F]) {
			if (cur_state.S >= v.S.F) {
				//relaxing the dijkstra
				if (!vis[v.F][cur_state.S - v.S.F]  and dist[v.F][cur_state.S - v.S.F] > cur_dist + (0)) {
					dist[v.F][cur_state.S - v.S.F] = cur_dist;
					pq.push({ -dist[v.F][cur_state.S - v.S.F], {v.F, cur_state.S - v.S.F}});
				}
			}
		}
		//refill-> K is  capacity
		if (cur_state.S < k) {
			if (!vis[v.F][cur_state.S - v.S.F]  and dist[cur_state.F][cur_state.S + 1] > cur_dist + cost[cur_state.F]) {
				dist[cur_state.F][cur_state.S + 1] = cur_dist + cost[cur_state.F];
				pq.push({ -dist[cur_state.F][cur_state.S + 1], {cur_state.F, cur_state.S + 1}});
			}
		}

	}


}
//check test cases
void solve() {
	//code here
	cin >> n >> m >> k;
	g.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int a, b; cin >> a >> b;
		int p, d; cin >> p >> d;
		g[a].push_back({b, {p, d}});
		g[b].push_back({{a, {p, d}}});
	}

	int st_node = 1, en_node = n;
	state st = {st_node, 0};
	dijkstra(st);
	cout << dist[en_node][0] << endl;




}
int main() {
//fast i/o
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
#ifndef ONLINE_JUDGE
	freopen("error.txt", "w", stderr);
#endif
	int t = 1;
	cin >> t;
	while (t--)
		solve();

	return 0;
}