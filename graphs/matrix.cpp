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
using state = pair<int, int>;

/*
distance between S====> F
inputs:

6 6
S . # . . .
. . # . . .
# . # . # .
. . . . # .
# # # # . .
F . . . . .
answer:19

NO. of shortest path???
: think about this

Destroy K walls??

*/

int n, m;
vector<string>arr;
vector<vector<int>>vis;
int dx[] = {0, 1, 0, -1};
int dy[] = {1, 0, -1,  0};

/*

int dx[] = {2, 1, -1, -2, - 2, - 1, 1, 2};
int dy[] = { -1, -2, -2, - 1, 1, 2, 2, 1};
knight moves:
5
0 0
2 1
3 3
5 2
3 1
5 0




*/



bool is_valid(int x, int y) {
	if (x >= 0 and x<n and y >= 0 and y < m and arr[x][y] != '#') {
		return true;
	}
	return false;
}
vector<state>neighours(state node) {
	vector<state>neigh;
	for (int i = 0; i < 4; i++) {
		int x = node.F + dx[i];
		int y = node.S + dy[i];
		if (is_valid(x , y)) {
			neigh.push_back({x, y});
		}
	}
	return neigh;
}
vector<vector<int>>dis;
vector<vector<state>>par;

void bfs(state st_node) {
	vis.assign(n, vector<int>(m, 0));
	par.assign(n, vector<state>(m, make_pair(-1, -1)));
	dis.assign(n, vector<int>(m, 100));
	queue<state>q;
	dis[st_node.F][st_node.S] = 0;
	vis[st_node.F][st_node.S] = 1;
	par[st_node.F][st_node.S] = { -1, -1};
	q.push(st_node);
	while (!q.empty()) {
		state node = q.front();
		q.pop();
		for (state v : neighours(node)) {
			if (!vis[v.F][v.S]) {
				vis[v.F][v.S] = 1;
				par[v.F][v.S] = node;
				dis[v.F][v.S] = dis[node.F][node.S] + 1;
				q.push(v);
			}
		}
	}
}

//check test cases
void solve() {
	//code here
	cin >> n >> m;
	arr.resize(n);
	state st, en;
	for (int i = 0; i < n; i++) {
		arr[i].resize(m);
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
			if (arr[i][j] == 'S') {
				st = {i, j};
			} if (arr[i][j] == 'F') {
				en = {i, j};
			}
		}
	}
	bfs(st);
	if (!vis[en.F][en.S]) {
		cout << "Finish is not reachable!!" << endl;
	} else {
		cout << dis[en.F][en.S] << endl;
		vector<state>path;
		state cur = en;
		while (cur != make_pair(-1, -1)) {
			path.push_back(cur);
			cur = par[cur.F][cur.S];
		}
		reverse(all(path));
		for (auto it : path) {
			cout << it.F << ' ' << it.S << endl;
		}
	}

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
	// cin >> t;
	while (t--)
		solve();

	return 0;
}