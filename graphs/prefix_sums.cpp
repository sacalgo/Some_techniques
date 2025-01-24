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
/*
Sparse Table: 
distance, gcd, prefix sums , Xor
min/max
-> if it changes with every query, 
then we have to use segment tree for that 
*/
/*
statement : Given a tree of N nodes and weighted edges, 
find the sum of path of Q different simple paths as queries. 

N<=1e5 
Q<=1e5 

*/
int sparse_table[100010][21];
int dep[100010];

void dfs(int node, int dep, int par, int val, int d){
	prefix[node]=val+prefix[par];
  dep[node]=d; 
  sparse_table[cur][0]=cur; 
  for(int i=1;i<=20;i++){
    sparse_table[cur][i]=sparse_table[sparse_table[cur][i-1]][i-1];
  }
	//build things needed for LCA 
	for(auto it:neigh[node]){
		if(v.first!=par){
			dfs(v.first, dep+1, node, v.second, d+1);
		}
	}
}

int lca(int u, int v){
   if(dep[u]<dep[v]) swap(u, v);
   int dif=dep[u]-dep[v];
   for(int i=20;i>=0;i--){
    if((1<<i)&dif){
      u=sparse_table[u][i];
    }
   }
   if(u==v) return u; 
   for(int i=20;i>=0;i--){
     if(dep[u]!=dep[v]){
      u=sparse_table[u][i];
      v=sparse_table[v][i];
     }
   }
   return sparse_table[u][0]; //use sparse tables for this
}

int getSum(int u, int v){
	return prefix[u]+prefix[v]-2*prefix[lca(u, v)]; //+val[lca(u, v)] -> if value given in nodes, instead of edges 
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