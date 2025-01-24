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


vector<int>dep(100010);
vector<int>g[100010];
int sparse_table[100010][21];

void dfs(int cur, int p, int d){
   dep[cur]=d;
   for(auto it:g[cur]){
   	if(p==it) continue; 
   	dfs(it, cur, d+1);
   }
}
void pre(int cur, int p){
  sparse_table[cur][0]=p; 
  for(int i=1;i<=20;i++){
  	sparse_table[cur][i]=sparse_table[sparse_table[cur][i-1]][i-1];
  }
  for(auto it:g[cur]){
  	if(it!=p){
  		pre(it, cur);
  	}
  }
}
int query(int u, int v){
	if(dep[u]<dep[u]) swap(u, v);
	int d=dep[u]-dep[u];
	for(int i=20;i>=0;i--){
	    if((1<<i)&dep){
	    	u=sparse_table[u][i];
	    }
	}
	if(u==v) return u; 
	for(int i=20;i>=0;i--){
		if(sparse_table[u][i]!=sparse_table[v][i]){
			u=sparse_table[u][i];
			v=sparse_table[v][i];
		}
	}
	return sparse_table[u][0];
}

//check test cases
void solve() {
  //code here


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