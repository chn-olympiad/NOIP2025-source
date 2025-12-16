#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int N = 3010;
const ll INF = 2e18;
ll q ,n ,ns[N] ,m;

struct es {
	ll to ,nxt;
}es[N];
ll idx ,hd[N];
void add(ll u ,ll v) {
	es[++idx].to = v;
	es[idx].nxt = hd[u];
	hd[u] = idx;
}

ll vs[N][N];
ll ans = 0 ,res = 0;
void solve(ll u ,ll fa) {
	vs[u][ns[u]] = 1;
	for (int i=hd[u] ;i ;i = es[i].nxt) {
		ll v = es[i].to;
		if (v == fa) {
			continue;
		}
		solve(v ,u);
		for (int j=0 ;j<=n ;j++) {
			if (vs[v][j] == 1) {
				vs[u][j] = 1;
			}
		}
	}
	ll mex = 0;
	for (int i=0 ;i<n ;i++) {
		if (vs[u][i] == 1) {
			mex++;
		}
		else {
			break;
		}
	}
	//cout<<u<<" "<<mex<<endl;
	res += mex;
}

void dfs(ll idx) {
	if (idx == n+1) {
		res = 0;
		for (int i=1 ;i<=n ;i++) {
			for (int j=0 ;j<=n ;j++) {
				vs[i][j] = 0;
			}
		}
		solve(1 ,0);
		ans = max(ans ,res);
		return;
	}
	for (int i=0 ;i <= n ;i++) {
		ns[idx] = i;
		dfs(idx+1);
	}
}

ll T;
int main() {
	freopen("tree.in" ,"r" ,stdin);
	freopen("tree.out" ,"w" ,stdout);
	scanf("%lld" ,&T);
	for (int i=1 ;i<=T ;i++) {
		idx = 0;
		scanf("%lld %lld" ,&n ,&m);
		for (int i=1 ;i<=n ;i++) {
			ns[i] = 0;
			hd[i] = 0;
		}
		for (int i=2 ;i<=n ;i++) {
			ll u;
			scanf("%lld" ,&u);
			add(u ,i);
			add(i ,u);
		}
		ans = 0;
		dfs(1);
		printf("%lld\n" ,ans);
	}
	
	
	return 0;
}
/*
2
5 2
1 1 2 2 
7 2
1 1 2 2 2 3
*/
