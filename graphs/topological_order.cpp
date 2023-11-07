#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n, m;

vector<int>g[100100];
int vis[100100];
vector<int>topo;
int indegree[100100];//for kahn's algorithm

void dfs(int node ) {
	vis[node] = 1;
	for (auto v : g[node]) {
		if (!vis[v]) {
			dfs(v);
		}
	}
	topo.push_back(node);
}

//kahn's algorithms
void kahn() {
	queue<int>q;
	//priority_queue<int>pq; //to find lexicographically smallest order
	for (int i = 1; i <= n; i++) {
		if (indegree[i] == 0) {
			q.push(i);
			//pq.push(-i);//min pq

		}
	}
	while (!q.empty()) {
		int x = q.front();
		//int x=-pq.top();//min pq
		q.pop();
		topo.push_back(x);
		for (auto v : g[x]) {
			indegree[v]--;
			if (indegree[v] == 0) {
				q.push(v);
				//pq.push(-v);//min pq , competition
				//after removing degree b/w two nodes over here

			}
		}
	}
}


void solve() {

	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		//b depens on a but we take it as in reverse
		//if not sure then simply change it
		//to g[a].push_back(b);
		g[b].push_back(a);
		//b->a
		indegree[a]++;

	}


	//dfs way to solve topological ordering

	// if graph is not connected
	// i.e. it can have more than
	// one components
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			dfs(i);
		}
	}


	reverse(topo.begin(), topo.end()); //for dfs way

	for (auto x : topo) {
		cout << x << " ";
	}
	cout << endl;
	topo.clear();

	//kahn's algorithm
	kahn();
	/*
	Use case of kahn's
	 =>to detect a cycle  in directed graphs
	all the nodes which are not part of topo after kahn algo
	are part of cycle , because we can't make indegree to '0'
	*/
	for (auto x : topo) {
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

/*
input:
6 6
5 3
3 1
2 1
4 3
4 2
6 4
output:-
1 2 3 4 6 5
1 3 2 5 4 6

*/

