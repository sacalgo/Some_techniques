#include <bits/stdc++.h>
using namespace std;
#define ll long long int

vector<vector<int>>g;
vector<int>vis;

void dfs(int node, int comp) {
	//cout<<"node =>"<<node<<'\n';
	vis[node] = comp;
	cout << node << " =>" << comp << endl;
	//enumerate through all the neighbours
	for (auto v : g[node]) {
		if (!vis[v]) {
			dfs(v, comp);
		}
	}

}

void solve() {

	int n, m;
	cin >> n >> m;
	//in test cases before resizing, clear it first
	g.clear();
	g.resize(n + 1); // 1 index graph
	// vis.clear(); below code automatically will get clear
	vis.assign(n + 1, 0); // resize and assignment
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		g[a].push_back(b);
		g[b].push_back(a);
	}

	int comp_cnt = 0;
	//all  components checking
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			comp_cnt++;
			dfs(i, comp_cnt);
		}
	}
	cout << endl;
	cout << "printing vis " << endl;
	for (auto &x : vis) {
		cout << x << endl;
	}
	cout << endl;

	int a[comp_cnt + 1];
	memset(a, 0, sizeof(a));
	for (int i = 1; i <= n; i++) {
		a[vis[i]]++;
	}
	cout << "printing a " << '\n';
	for (auto x : a) {
		cout << x << endl;

	}
	cout << endl;


	//take care of overflow of numbers long long
	//a[i]*suffix[i+1];
	//see notebook for more methods in sigma form
	ll ans = 0;
	ll sum = 0;
	for (int i = 1; i <= comp_cnt; i++) {
		ans += a[i] * sum;
		sum += a[i];
	}
	cout << "ans=" << ans << "\n\n" << endl;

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
	int t; cin >> t; while (t--)
		solve();

	return 0;
}

/*

2
6 5
1 2
2 3
3 4
4 1
5 6

6 3
1 2
2 3
5 6

*/