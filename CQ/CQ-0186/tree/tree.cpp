#include<bits/stdc++.h>
#define int long long
using namespace std;

const int M = 1e6 + 5;

int read() {
	int x = 0 , f = 1;
	char ch = getchar();
	while(!('0' <= ch && ch <= '9')) {
		if(ch == '-')
			f = -f;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9') {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

int n = 0 , m = 0 , ans = 0;
unordered_map<int , int> ma;
int nex[M*2] , to[M*2] , fir[M] , cnt = 0 ;

void dfs(int u , int fu) {
	for(int i = fir[u] ; i ; i = nex[i]) {
		int v = to[i];
		dfs(v , u);
	}
	ans += ma[fu];
	ma[fu] = max(ma[fu] , ma[u]+1);
}
void add_Edge(int u , int v) {
	nex[++cnt] = fir[u];
	fir[u] = cnt;
	to[cnt] = v;
}
void init() {
	memset(nex , 0 , sizeof(nex));
	memset(to , 0 , sizeof(to));
	memset(fir , 0 , sizeof(fir));
	cnt = 0;
	ans = 0;
	ma.clear();
}
void solve() {
	n = read() , m = read();
	init();
	if(m == 1) {//Á½²ã 
		cout << n + 1;
		return;
	}
	for(int i = 1 ; i <= n ; i++) {
		int temp = read();
		add_Edge(temp , i+1);
	}
	dfs(1 , 0);
	cout << ans << "\n" ;
}

signed main() {
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	int t = read();
	while(t--) { solve(); }
	fclose(stdin);
	fclose(stdout);
	return 0;
}

