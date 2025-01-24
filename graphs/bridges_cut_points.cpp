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
no. of components after every deletion of 
node.

*/
int n, m;
vector<vector<int>>g; 
vector<int>vis, tin, low; 

int timer=1; 
int totalComp=0; 
vector<int>extra;  
void dfs(int nn, int pp){
    vis[nn]=1; 
    tin[nn]=low[nn]=timer++; 
    int child=0; 
    vector<int>chnodes;
    for(auto v:g[nn]){
    	if(v==pp) continue; 
    	if(vis[v]){
    		low[nn]=min(low[nn], tin[v]);
    	}else{
    		chnodes.push_back(v);
    		dfs(v, nn);
    		low[nn]=min(low[nn], low[v]);
    		child++; 
    	}
    }
    if(pp==-1){
       extra[nn]=child-1; 
       //extra[nn]=chhode.size()-1; 
       //this returns a unsigned int 
    }else{
    	for(auto v:chnodes){
    	   if(low[v]>=tin[nn]){
    	   	//this v child wil lead to a new comp
    	   	extra[nn]++; 
    	   }
    	}
    }
}

//check test cases
void solve() {
  //code here
	cin>>n>>m; 
	g.resize(n+1);
	for(int i=0;i<m;i++){
		int x, y;cin>>x>>y; 
		g[x].push_back(y);
		g[y].push_back(x);
	}
	vis.assign(n+1, 0);
	low.assign(n+1, 0);
	tin.assign(n+1, 0);
	extra.assign(n+1, 0);

	for(int i=1;i<=n;i++){
		if(!vis[i]){
			totalComp++; 
			dfs(i, -1);
		}
	}
	for(int i=1;i<=n;i++){
		cout<<i<<" : "<<totalComp+extra[i]<<endl; 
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
  int t=1;
  cin >> t;
  while (t--)
    solve();

  return 0;
}