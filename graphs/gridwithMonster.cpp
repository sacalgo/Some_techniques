#include <bits/stdc++.h>
using namespace std;
#define ll long long int

#define F first
#define S second

int n, m;
vector<string>arr;
vector<vector<int>>dist;
vector<vector<pair<int, int>>>par;


int dx[] = {1, 0, -1, 0};
int dy[] = {0, 1, 0, -1};

bool check(int x, int y) {
	if (x >= 0 and x <n and y >= 0 and y < m and arr[x][y] != '#')return 1;
	return 0;
}

void bfs(pair<int, int>st) {

	queue<pair<int, int>>q;
	//how to initialized a 2-D array
	//1e9 as infinit in context of shortest paths
	dist = vector<vector<int>> (n, vector<int>(m,  1e9));
	par = vector<vector<pair<int, int>>> (n, vector<pair<int, int>>(m,  {0, 0}));

	dist[st.F][st.S] = 0;
	par[st.F][st.S] = { -1, -1}; //parent node
	q.push(st);
	while (!q.empty()) {
		auto pos = q.front();
		q.pop();
		//for all neighbours
		//optimizing movement vector if there is lot of movements/ knights problem
		for (int k = 0; k < 4; k++) {
			//unvisited yet with dist checking 1e9 we are doing multitasking now
			//relaxation of distance
			if (check(pos.F + dx[k], pos.S + dy[k]) and (dist[pos.F + dx[k]][pos.S + dy[k]] > dist[pos.F][pos.S] + 1)) {

				dist[pos.F + dx[k]][pos.S + dy[k]] = dist[pos.F][pos.S] + 1;
				par[pos.F + dx[k]][pos.S + dy[k]] = {pos.F, pos.S};

				q.push({pos.F + dx[k], pos.S + dy[k]});
			}
		}

	}

}

void ppath(pair<int, int>en) {

	//recursion to print backward direction
	if (en == make_pair(-1 , -1))return ;
	ppath(par[en.F][en.S]);
	cout << en.F << " " << en.S << endl;


	//store it in vector and reverse it
	// while (en != make_pair(-1, -1)) {
	// 	en = par[en.F][en.S];
	// 	cout << en.F << " " << en.S << endl;

	// }

}

void solve() {
	cin >> n >> m;
	arr.resize(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	pair<int, int>st, en;
	cin >> st.F >> st.S;
	cin >> en.F >> en.S;
	bfs(st);

	cout << "ans=>" << dist[en.F][en.S] << endl;
	cout << "path" << endl;
	ppath(en);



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

/*

6 6
#....#
####.#
......
.#....
.####.
......
0 1
5 0

*/