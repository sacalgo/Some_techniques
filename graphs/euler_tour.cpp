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

vector<int>g[100100];
int in[100100];
int out[100100];
int timer=0;
int val[100100];
int n;

void dfs(int nn, int pp){
   timer++;
   in[nn]=timer; 
   for(auto v:g[nn]){
   	 if(v!=pp){
   	 	dfs(v,nn);
   	 }
   }
   timer++;
   out[nn]=timer;
}

int tt[4*2*100100];
void update(int id, int l, int r, int x, int y){
  if(l==r){
  	t[id]=y; 
  	return;
  }
  int mid=(l+r)/2; 
  update(id<<1, l, mid, x, y);
  update(id<<1 | 1, mid+1, x, y);
  t[id]=t[id<<1]+t[id<<<1|1];
}

int query(int id, int l, int r, int lq, int rq){
 if(l>rq or lq>r) return 0; 

  int mid=(l+r)/2; 
 int left= query(id<<1, l, mid, lq, rq)+
 int right=query(id<<1 | 1, mid+1, lq, rq);
 return left+right; 

}
//check test cases
void solve() {
  //code here
	cin>>n;
	for(int i=0;i<n-1;i++){
		int a, b;cin>>a>>b;
		g[a].push_back(b);
		g[b].push_back(a);
	}
	int q;cin>>q; 
	while(q--){
		char ch; 
		cin>>ch; 
		if(ch=='!'){
			//update 
			int x, y;cin>>x>>y; 
			update(1, 1, 2*n, in[x], y);

		}else{
           int x;cin>>x;
           query(1, 1, 2*n, in[x], out[x]);
		}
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