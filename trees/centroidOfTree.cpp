#include <bits/stdc++.h>
using namespace std;
#define ll long long int


int n;
vector<vector<int>>g;
vector<int>subTreeSz;
vector<int>centroid;

//dd->distance, pp=>immediate parent, nn=>node
void dfs(int nn, int pp) {

	subTreeSz[nn] = 1;
	for (auto v : g[nn]) {
		if (v != pp) {
			dfs(v, nn);
			subTreeSz[nn] += subTreeSz[v];
		}
	}
	bool isCentroid = true;
	for (auto v : g[nn]) {
		if (v != pp) {
			//(subTreeSz[v])>n/2
			//fractions in following way
			//n can be odd so it there can be fractions
			if (2 * (subTreeSz[v]) > n) isCentroid = false;
		}
	}
	if (2 * (n - subTreeSz[nn]) > n) isCentroid = false;


	if (isCentroid) {
		centroid.push_back(nn);
	}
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
	//all centroid nodes
	//Read about centroid decomposition further more
	for (auto x : centroid) {
		cout << x << " ";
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
	solve();

	return 0;
}