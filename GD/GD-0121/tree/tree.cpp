#include <bits/stdc++.h>
using namespace std;
#define LL long long
#define int long long
typedef pair<int, int> PII;
char buf[1 << 21], *p1 = buf, *p2 = buf;
char gc(){
	if(p1 == p2)p2 = (p1 = buf) + fread(buf, 1, 1 << 21, stdin);
	return *(p1) ++;
}
LL read(){
	LL x = 0, s = 1;
	scanf("%lld", &x); return x;
	char ch = gc();
	while(ch < '0' || ch > '9')s = ch == '-' ? -1 : s, ch = gc();
	while('0' <= ch && ch <= '9')x = (x << 1ll) + (x << 3ll) + (ch ^ 48), ch = gc();
	return x * s;
}

const int N = 8100;

int n, m;
vector<int> e[N];

int ans = 0;

int a[N], ct[N];
void func(int x){
	ct[a[x]] ++;
	for(int y : e[x])func(y);
}
void check(){
	int res = 0;
	for(int i = 1; i <= n; i ++){
		func(i);
		for(int j = 0; j <= n; j ++)
			if(!ct[j]){res += j; break; }
		for(int j = 0; j <= n; j ++)ct[j] = 0;
	}
	ans = max(res, ans);
}

void dfs(int x){
	if(x == n + 1){check(); return ; }
	for(int i = 0; i <= n; i ++)a[x] = i, dfs(x + 1);
}

void init(){
	ans = 0;
	for(int i = 1; i <= n; i ++)e[i].clear();
}

void solve(int qid){
	init();
	
	n = read(); m = read();	
	for(int i = 2; i <= n; i ++)e[read()].push_back(i);
	
	dfs(1);
	
	printf("%lld\n", ans);
}
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int tii = read();
	for(int z = 1; z <= tii; z ++)solve(z);
	return 0;
}
 
