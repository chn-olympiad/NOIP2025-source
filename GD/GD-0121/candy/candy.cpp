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

const int N = 1e5 + 100;
const int INF = 1e18 + 100;

int n, m;
int a[N], b[N];

int ans, mnv = INF;
vector<int> sot;

void solve(int qid){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = read(); m = read();
	for(int i = 1; i <= n; i ++)
		a[i] = read(), b[i] = read(), sot.push_back(a[i]), mnv = min(a[i] + b[i], mnv);
	
	sort(sot.begin(), sot.end());
	ans = 2ll * (m / mnv);
	for(int i = 0; i < n; i ++)
		if(m - sot[i] >= 0)m -= sot[i], ans = max(ans, i + 1ll + 2ll * (m / mnv));
	
	printf("%lld", ans);
}
signed main(){
	int tii = 1;
	for(int z = 1; z <= tii; z ++)solve(z);
	return 0;
}
 
