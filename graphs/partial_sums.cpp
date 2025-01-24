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
 There are Q updates on a Tree of N nodes of the form : 
 + u v x => add x to all nodes in the path from u to ve. 
 the initial value of the nodes in the tree are zero. Find the final 
 values after all the updates are done. 

 N, Q<=1e5  
 
 -> Decompose till LCA 
 -> Do partial sums on 


 //application of binary lifting 
 ->chain on next greater , kth next 
 ?X K ? 
 2. sparse table -> fancy name 
    ->min of subarray, max, gcd

 


*/
void addX(int un, int v, int x){
	partial[u]+=x;
	partial[v]+=x; 
	int lc=lca(u, v);
	partial[lc]-=x;
	partial[par[lc][0]]-=x;
}
void pushAll(int node, int pp){
	for(auto v:g[node]){
		if(v!=pp){
			pushAll(v, node);
		}
	}
	partial[par[node][0]]+=partial[node];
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