#include <bits/stdc++.h>
using namespace std;
#define ll long long int


int n;
vector<vector<int>>g;
vector<int>subTreeSz;
vector<int>centroid;


long long ans = 0; //sum of all pair dist

//dd->distance, pp=>immediate parent, nn=>node
void dfs(int nn, int pp) {

	subTreeSz[nn] = 1;
	for (auto v : g[nn]) {
		if (v != pp) {
			dfs(v, nn);
			subTreeSz[nn] += subTreeSz[v];
		}
	}
	//this particular is also works for when graph is weighted
	ans += 1LL * subTreeSz[nn] * (n - subTreeSz[nn]); //long long
}

void solve() {
	cin >> n;
	g.resize(n + 1);
	subTreeSz.resize(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		g[a].push_back(b);
		g[b].push_back(a);
	}
	dfs(1, 0);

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