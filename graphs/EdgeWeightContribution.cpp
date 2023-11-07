#include <bits/stdc++.h>
using namespace std;
#define ll long long int


int n;
vector<vector<pair<int, int>>>g;
vector<int>subTreeSz;
vector<int>centroid;


long long ans = 0; //sum of all pair dist

//dd->distance, pp=>immediate parent, nn=>node
void dfs(int nn, int pp, int wt) {

	subTreeSz[nn] = 1;
	for (auto v : g[nn]) {
		if (v.first != pp) {
			dfs(v.first, nn, v.second);
			subTreeSz[nn] += subTreeSz[v];
		}
	}
	//similar code with tree !
	ans += 1LL * subTreeSz[nn] * (n - subTreeSz[nn]) * wt;
}

void solve() {
	cin >> n;
	g.resize(n + 1);
	subTreeSz.resize(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int a, b, c;
		cin >> a >> b >> c,;
		g[a].push_back({b, c});
		g[b].push_back({a, c});
	}
	dfs(1, 0, 0);

	cout << "Sum " << ans << endl;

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