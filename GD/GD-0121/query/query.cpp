#include <bits/stdc++.h>
using namespace std;
#define LL long long
#define UL unsigned long long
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

const int N = 3100;
const int INF = 1e12;

int n, q;
int a[N], s[N];

int ans[N];

int qu[N], hh, tt;
int val(int x, int le){return s[x + le - 1] - s[x - 1]; }
void func(int sl, int sr){
	for(int i = 1; i <= n; i ++)ans[i] = -INF;
	hh = tt = 0;
	for(int t = sl; t <= sr; t ++){
		for(int i = 1; i <= n; i ++){
			while(hh <= tt && qu[hh] + t - 1 < i)hh ++;
			while(hh <= tt && val(qu[tt], t) <= val(i, t))tt --;
			qu[++ tt] = i;
			ans[i] = max(val(qu[hh], t), ans[i]);
		}
	}
	
	UL gta = 0;
	for(UL i = 1; i <= n; i ++)gta ^= i * (UL)ans[i];
	cout << gta << "\n";
}

void solve(int qid){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	n = read(); 
	for(int i = 1; i <= n; i ++)a[i] = read(), s[i] = s[i - 1] + a[i];
	
	q = read();
	for(int z = 1; z <= q; z ++){int l = read(), r = read(); func(l, r); }
}
signed main(){
	int tii = 1;
	for(int z = 1; z <= tii; z ++)solve(z);
	return 0;
}
 
