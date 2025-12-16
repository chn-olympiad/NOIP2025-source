#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mst(x, y) memset(x, y, sizeof(x))
#define eb emplace_back
#define vi vector<int>
int rd() {int f=1,x=0;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0',c=getchar();}return f*x;}
void writ(int x) {if(x<0){x=-x;putchar('-');}if(x>9)writ(x/10);putchar(x%10+'0');}
void wr(int x) {writ(x);puts("");}
void wr_(int x) {writ(x);putchar(' ');}
const int N = 8005, inf = 0x3f3f3f3f;

int n, m, idx, ans, ress;
int fa[N], hd[N], ver[N], nxt[N], v[N];
vector <int> lef;

void add(int x, int y) {
	nxt[++idx] = hd[x];
	ver[idx] = y;
	hd[x] = idx;
}
vi calc(int x) {
	vi v1;
	v1.eb(v[x]);
	for(int i = hd[x]; i; i = nxt[i]) {
		int y = ver[i];
		vi vv = calc(y);
		for(auto x : vv) v1.eb(x);
	}
	sort(v1.begin(), v1.end());
	int j = -1;
	for(int i = 0; i < v1.size(); j++) {
		int flg = 0;
		while(i < v1.size() && v1[i] == j) i++, flg = 1;
		if(!flg) break;
	}
	ress += j;
	return v1;
}
void dfs1(int x) {
	if(x > n) {
		int ress = 0;
		calc(1);
		ans = max(ans, ress);
		return;
	}
	for(int i = 0; i < n; i++) {
		v[x] = i;
		dfs1(x+1);
	}
}
void solve1() {
	ans = 0;
	dfs1(1);
	wr(ans); 
}
void solve2() {
//	wr()
}
void solve() {
	n = rd(), m = rd(), idx = 0;
	for(int i = 1; i <= n; i++) mst(hd, 0);
	for(int i = 2; i <= n; i++) {
		fa[i] = rd();
		add(fa[i], i);
	}
	if(0) solve2();
	else solve1();
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = rd();
	while(T--) solve();
	cerr << "Time: " << clock() << "s\n";
	return 0;
}
