/*
Author: Arjan Singh Bal, IIITM Gwalior
"Everything in this world is magic, except to the magician"
*/

#include 						<bits/stdc++.h>
#define ll						long long
#define pii 					pair<int, int>
#define pli 					pair<ll, int>
#define pil 					pair<int, ll>
#define pll 					pair<ll, ll>
#define pdd						pair<double, double>
#define vi 						vector<int>
#define vl 						vector<long>
#define vc 						vector<cha>
#define vll 					vector<ll>
#define vb 						vector<bool>
#define vd 						vector<double>
#define vs 						vector<string>
#define ff 						first
#define ss 						second
#define mp 						make_pair
#define pb 						push_back
#define ppb 					pop_back
#define pf 						push_front
#define ppf 					pop_front
#define all(x) 					x.begin(),x.end()
#define clr(a,b) 				memset(a,b,sizeof a)
#define fr(i,n) 				for(int i=0; i<n;++i)
#define fr1(i,n) 				for(int i=1; i<=n; ++i)
#define precise(x) 				cout<<fixed<<setprecision(x)
#define prn(x) 					cout<<x<<"\n"
#define prn2(x, y) 				cout<<x<<" "<<y<<"\n"
#define prn3(x, y, z) 			cout<<x<<" "<<y<<" "<<z<<"\n"
#define prn4(x, y, z, a)		cout<<x<<" "<<y<<" "<<z<<" "<<a<<"\n"
#define prnv(x) for(auto zkw:x) cout<<zkw<<" "; cout<<"\n"

using namespace std;

const int N = 1e5 + 10, inf = 1e5 + 1;


int q, n, m;

set<pii> hor[N], vert[N];

void add(int ci, int cj)
{
	auto it1 = vert[cj].lower_bound({ci + 1, -1});
	auto it2 = it1;
	--it2;
	pii nxt = *it1, prev = *it2;

	if (prev.ss + 2 == nxt.ff) {
		vert[cj].erase(prev);
		vert[cj].erase(nxt);
		vert[cj].insert({prev.ff, nxt.ss});
	}
	else if (ci == prev.ss + 1) {
		vert[cj].erase(prev);
		++prev.ss;
		vert[cj].insert(prev);
	}
	else if (ci == nxt.ff - 1) {
		vert[cj].erase(nxt);
		--nxt.ff;
		vert[cj].insert(nxt);
	}
	else {
		vert[cj].insert({ci, ci});
	}

	it1 = hor[ci].lower_bound({cj + 1, -1});
	it2 = it1;
	--it2;
	nxt = *it1, prev = *it2;

	if (prev.ss + 2 == nxt.ff) {
		hor[ci].erase(prev);
		hor[ci].erase(nxt);
		hor[ci].insert({prev.ff, nxt.ss});
	}
	else if (cj == prev.ss + 1) {
		hor[ci].erase(prev);
		++prev.ss;
		hor[ci].insert(prev);
	}
	else if (cj == nxt.ff - 1) {
		hor[ci].erase(nxt);
		--nxt.ff;
		hor[ci].insert(nxt);
	}
	else {
		hor[ci].insert({cj, cj});
	}
}

void solve()
{
	int ci, cj;

	cin >> q >> n >> m >> ci >> cj;

	fr(i, N) {
		hor[i].clear();
		vert[i].clear();
		hor[i].insert({inf, inf});
		hor[i].insert({ -inf, -inf});
		vert[i].insert({inf, inf});
		vert[i].insert({ -inf, -inf});
	}

	vert[cj].insert({ci, ci});
	hor[ci].insert({cj, cj});

	while (q--) {
		char cur;
		cin >> cur;
		if (cur == 'N') {
			--ci;
			auto it = vert[cj].lower_bound({ci + 1, -1});
			--it;
			if (ci > it->ss) {
				add(ci, cj);
				continue;
			}
			ci = it->ff - 1;
			add(ci, cj);
			continue;
		}
		if (cur == 'S') {
			++ci;
			auto it = vert[cj].lower_bound({ci + 1, -1});
			--it;
			if (ci > it->ss) {
				add(ci, cj);
				continue;
			}
			ci = it->ss + 1;
			add(ci, cj);
			continue;
		}
		if (cur == 'W') {
			--cj;
			auto it = hor[ci].lower_bound({cj + 1, -1});
			--it;
			if (cj > it->ss) {
				add(ci, cj);
				continue;
			}
			cj = it->ff - 1;
			add(ci, cj);
			continue;
		}
		if (cur == 'E') {
			++cj;
			auto it = hor[ci].lower_bound({cj + 1, -1});
			--it;
			if (cj > it->ss) {
				add(ci, cj);
				continue;
			}
			cj = it->ss + 1;
			add(ci, cj);
			continue;
		}
	}
	prn2(ci, cj);
}

int main()
{
	//freopen("in.txt" , "r" , stdin) ;
	//freopen("out.txt" , "w" , stdout) ;
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int t;
	cin >> t;
	fr1(tt, t) {
		cout << "Case #" << tt << ": ";
		solve();
	}
	return 0;
}