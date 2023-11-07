#include <bits/stdc++.h>
using namespace std;
#define ll long long int


struct UnionFind {
	int n, set_size, *parent, *rank;
	UnionFind() {}
	UnionFind(int a) {
		n = set_size = a;
		parent = new int[n + 1];
		rank = new int[n + 1];
		for (int i = 1; i <= n; i++) parent[i] = i, rank[i] = 1;
	}
	int find(int x) {
		if (x != parent[x]) return parent[x] = find(parent[x]); //path compression
		return x;
	}
	void merge(int x, int y) {
		int xroot = find(x), yroot = find(y);
		if (xroot != yroot) { //rank compression
			if (rank[xroot] >= rank[yroot]) {
				parent[yroot] = xroot;
				rank[xroot] += rank[yroot];
			} else {
				parent[xroot] = yroot;
				rank[yroot] += rank[xroot];
			}
			set_size -= 1;
		}
	}
	void reset() {
		set_size = n;
		for (int i = 1; i <= n; i++)parent[i] = i, rank[i] = 1;
	}
	int size() {return set_size;}
	void print() {for (int i = 1; i <= n; i++) cout << i << "->" << parent[i] << "\n";}
};

vector<pair<int, int>>g[100100];
//a->[(b, c)] a to b with value c
void solve() {
	int n, m;
	cin >> n >> m;
	int a, b, c;
	UnionFind uf(n);
	//pair of integer and pair of nodes
	//sorted edge list container
	vector < pair<int, pair<int, int>>edgelist;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		//we don't need to create a graph for kruskals
		// we just need sorted edgeList
		// g[a].push_back({a, c});
		// g[b].push_back({a, c});
		edgelist.push_back({c, {a, b}});
	}
	sort(edgelist.v.begin(), v.end());

	int mst_cost = 0;
	int cnt_edge = 0;


	for (auto v : edgelist) {
		int x = v.second.first;
		int y = v.second.second;
		if (uf.find(x) != uf.find(y)) {
			cnt_edge++;
			mst_cost += v.first;
			//mst tree
			g[x].push_back({y, v.first});
			g[y].push_back({x, v.first});
			uf.merge(x, y);
		}
	}

	if (cnt_edge != n - 1) {
		cout << "Not connected!\n";
		return;
	}

	cout << mst_cost << endl;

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
	solve();

	return 0;
}