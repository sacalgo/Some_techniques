#include <bits/stdc++.h>
using namespace std;
#define ll long long int

//why not class! google it first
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

void solve() {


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