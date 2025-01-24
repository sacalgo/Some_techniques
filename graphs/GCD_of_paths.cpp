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
find gcd's of paths including from U and V path 
including U and v
*/
vector<int>g[100010];
int sparse_table[100010][21]; //to store gcd's 
int par[100010][21];
vector<int>ans(100010);
int dep[100010];
int val[100010]; 

void dfs(int cur, int parent, int d){
  sparse_table[cur][0]=cur; 
  par[node][0]=parent; 
  dep[cur]=d; 
  for(int i=1;i<=20;i++){
    //these both are important 
    par[cur][i]=par[par[cur][i-1]][i-1];
    sparse_table[cur][i]=__gcd(sparse_table[cur][i-1], sparse_table[par[cur][i-1]][i-1]);
  }
  for(auto it:g[cur]){
    if(it!=parent){
      dfs(it, cur, d+1);
    }
  }
}

int query(int u, int v){
   if(dep[u]<dep[v]) swap(u, v);
   int dif=dep[u]-dep[v];
   int ans=0; 
   for(int i=20;i>=0;i--){
    if((1<<i)&dif){
       ans=__gcd(ans, sparse_table[u][i]);
       u=par[u][i];
    }
   }
   if(u==v) return __gcd(ans, val[u]); 
   for(int i=20;i>=0;i--){
      if(par[u][i]!=par[v][i]){
        ans=__gcd({ans, sparse_table[u][i], sparse_table[v][i]});
        v=par[v][i];
        u=par[u][i]; 
      }
   }
   //we have to check while path, if nodes are getting calculated correctly? 
   return __gcd({ans, par[u][0], val[u], val[u]});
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