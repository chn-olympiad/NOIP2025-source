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

const int N = 5100;
const int P = N * 2;
const int mod = 998244353;

int pw2[P];
int fac[P], inv[P];
int qpw(int d, int u){
	int res = 1;
	while(u){
		if(u & 1)res = res * d % mod;
		d = d * d % mod; u >>= 1;
	}
	return res;
}
int C(int x, int y){
	return y > x || x < 0 || y < 0 ? 0 : fac[x] * inv[x - y] % mod * inv[y] % mod;
}
void pre(){
	pw2[0] = fac[0] = inv[0] = 1;
	for(int i = 1; i <= P - 5; i ++)
		pw2[i] = pw2[i - 1] * 2ll % mod, fac[i] = fac[i - 1] * i % mod, inv[i] = qpw(fac[i], mod - 2);
} 

int n, m;
int a[N];

struct vale{int va, a, id; }b[P];
bool cmpv(vale x, vale y){
	if(x.va != y.va)return x.va < y.va;
	if(x.a != y.a)return x.a < y.a;
	return x.id < y.id;
}
int pl[N], pr[N];


int cal(int vl, int vr, int lm){
	int res = 0;
	for(int i = 0; i <= vr; i ++){
		res = (res + C(vl, i) * C(vr, m - 2 -  - vl - i) % mod) % mod;
	}
	return res;
	return C(vl + vr, m - 2 - vl); 
}

int val[N], cl[P], cr[P], nr[P];

void init(){
	for(int i = 0; i <= n * 2 + 5; i ++)cl[i] = cr[i] = 0;
}

void solve(int qid){
	init();
	
	n = read(); m = read();
	for(int i = 1; i <= n; i ++)a[i] = read();
	
	sort(a + 1, a + 1 + n);
	for(int i = 1; i <= n; i ++)b[i] = (vale){a[i], a[i], i}, b[n + i] = (vale){a[i] * 2, a[i], i};
	sort(b + 1, b + 1 + n * 2, cmpv);
	for(int i = 1; i <= n * 2; i ++){
		if(b[i].va == b[i].a)pl[b[i].id] = i, cl[i] ++;
		else pr[b[i].id] = i, cr[i] ++;
	}
	pr[0] = 1; pr[n + 1] = n * 2 + 1;
	
//	for(int i = 1; i <= n; i ++)cerr << i << "," << pl[i] << "," << pr[i] << "\n";
	
	
	if(m - 2 < 0){puts("0"); return ; }
	
	int ans = 0;
	for(int i = 1; i <= n; i ++){		
	
//		cerr << "I:" << i << "===========\n";
		
		val[0] = 1;
		for(int j = 1; j <= n; j ++){
			
//			cerr << " J1:" << j << "----------\n";
//			if(a[j] * 2 > a[i])break;
			val[j] = val[j - 1];
			for(int t = pr[j - 1]; t < pr[j]; t ++)val[j] = val[j] * pw2[cr[t]] % mod;
		
//			cerr << "   =" << val[j] << "\n";
		}
		for(int j = 1; j <= n; j ++)val[j] = (val[j] + val[j - 1]) % mod;
	
		
		cr[pr[i]] --;
		for(int j = i + 1; j <= n; j ++)nr[pr[j]] ++;
		
		int p = 0, gs = n - i, gr = 0, gl = 0, ls = n;
		for(int j = n; j >= 1; j --){
			for(int t = pr[j + 1] - 1; t >= pr[j]; t --)gs -= nr[t];
			for(int t = min(pr[j + 1], n * 2); t > pr[j]; t --)gr += cr[t], gl += cl[t];//, gs -= nr[t];
			
//			cerr << " J2:" << j << "---------\n";
//			cerr << "   LRS:" << gl << "," << gr << "," << gs << "\n";
			
			if(pr[j] < pl[i])break;
			if(i != j){
				while(a[p + 1] + a[j] < a[i])p ++;	
				
//				cerr << "  >>" << p << "," << j << "=" << a[p] << "+" << a[j] << "<" << a[i] << "\n";
//				cerr << "   ==" << gs << ":" << cal(gl, gr - gl) << "*" << val[p] << "\n";			
				
				if(!gs && a[p] + a[j] < a[i])ans = (ans + cal(gl, gr - gl) * val[p] % mod) % mod;
			}
		
//			cerr << "  GTA:" << ans << "\n";
		}
		
		cr[pr[i]] ++;
		for(int j = i + 1; j <= n; j ++)nr[pr[j]] = 0;
	}
	
	ans = (pw2[n] - ans + mod) % mod;
	printf("%lld\n", ans);
}
signed main(){
//	freopen("sale.in", "r", stdin);
//	freopen("sale.out", "w", stdout);
	
	pre();
	int cid = read(), tii = read();
	for(int z = 1; z <= tii; z ++)solve(z);
	return 0;
}
 
