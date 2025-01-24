#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld=  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF=1e18+10;
const int inf = 1e9+10;
const int mod = 1e9 + 7;//998244353


vector<int>g[100010]; 
int dep[100001]; 
int par[100001]; 
void dfs(int node,int parent, int depth){
	dep[node]=depth; 
	par[node]=parent; 
	for(auto v:g[node]){
		if(v!=parent){
			dfs(v, node, depth+1); 
		}
	}
}

//check test cases
void solve() {
  //code here 
	int n;cin>>n; 
	for(int i=1;i<n;i++){
		int x, y;cin>>x>>y; 
		g[x].push_back(y);
		g[y].push_back(x);
	}
	dfs(1, 0, 0); 
	int maxch=1; 
	for(int j=2;j<=n;j++){
		if(dep[j]>dep[maxch]){
			maxch=j; 
		}
	}
	dfs(maxch, 0, 0); 
	int maxch=1; 
	for(int j=2;j<=n;j++){
		if(dep[j]>dep[maxch]){
			maxch=j; 
		}
	}
	cout<<depth[maxch]<<endl; 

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
  int t=1;
  cin >> t;
  while (t--)
    solve();

  return 0;
}