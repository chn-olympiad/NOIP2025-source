#include <bits/stdc++.h>
// DO NOT USE #dill in the final code
// DO NOT WRITE any useless comments, such as travel note before having no points to get
// YOU ONLY HAVE THE VERY LAST CHANCE.
#define rep(x, y, z) for(int x = (int)(y);x <= (int)(z);x++)
#define per(x, y, z) for(int x = (int)(y);x >= (int)(z);x--)
#define pii pair<int, int>
#define fi first
#define se second
#define pb push_back
typedef long long ll;
using namespace std;
const int N = 8e3 + 5, inf = 0x3f3f3f3f, mod = 998244353;
int n, m, fa[N], val[N], ans = 0, ret = 0;
vector<int> edges[N];
bool b[15];
vector<int> calc(int id){
//	printf("id = %d\n", id);
	vector<int> vec; vec.pb(val[id]);
	for(auto i : edges[id]){
		vector<int> tmp = calc(i);
		for(auto j : tmp) vec.pb(j);
	}
	rep(i, 0, 10) b[i] = 0;
	for(auto i : vec) b[i] = 1;
	rep(i, 0, 8) if(!b[i]){
//		printf("mex = %d\n", i);
		ret += i;
		break;
	}
//	printf("vec = ");
//	for(auto i : vec) printf("%d ", i);
//	printf("\n");
	return vec;
}
void dfs(int id, int x){
	val[id] = x;
	if(id == n){
//		printf("check\n");
		ret = 0; calc(1);
//		printf("ret = %d\n", ret);
		ans = max(ans, ret);
		return;
	}
	rep(i, 0, 7) dfs(id + 1, i);
}
void sub1(){
	rep(i, 0, 7) dfs(1, i);
	printf("%d\n", ans);
}
void solve(){
	scanf("%d%d", &n, &m);
	rep(i, 2, n) scanf("%d", &fa[i]), edges[fa[i]].pb(i);
	if(n <= 7) sub1();
	else printf("%lld\n", 1ll * n * (n - 1) / 2);
	rep(i, 1, n) edges[i].clear();
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = 1;
	scanf("%d", &T);
	while(T--) solve();
	return 0;
}

