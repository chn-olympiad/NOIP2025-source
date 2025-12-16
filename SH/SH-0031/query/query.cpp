#include<bits/stdc++.h>
#define int long long
using namespace std;
char buf[1<<21],*p1,*p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf,1,1<<20,stdin),p1 == p2) ? 0 : *p1++)
template <typename T>
inline void read(T& x){
	x = 0;
	int f = 1;
	char ch = gc();
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = gc();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = gc();
	}
	x *= f;
}
const int INF = 1e18 + 7;
int n,Q,ql,qr;
int a[50010],s[50010],f[50010][17],g[50010][17];
int F(int l,int r){
	l = max(l,0LL);
	r = min(r,n);
	if(l > r) return -INF;
	int k = log(r - l + 1) / log(2);
	return max(f[l][k],f[r - (1LL << k) + 1][k]);
}
int G(int l,int r){
	l = max(l,0LL);
	r = min(r,n);
	if(l > r) return INF;
	int k = log(r - l + 1) / log(2);
	return min(g[l][k],g[r - (1LL << k) + 1][k]);
}
int ans[50010];
int val[50010];
int q[50010],hd,tl;
typedef unsigned long long ull;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	s[0] = 0;
	for(int i = 1; i <= n; i++) read(a[i]),s[i] = s[i - 1] + a[i];
	for(int i = 0; i <= n; i++) f[i][0] = s[i],g[i][0] = s[i];
	for(int j = 1; j < 17; j++){
		for(int i = 0; i + (1LL << j) - 1 <= n; i++){
			f[i][j] = max(f[i][j - 1],f[i + (1LL << (j - 1))][j - 1]);
			g[i][j] = min(g[i][j - 1],g[i + (1LL << (j - 1))][j - 1]);
		}
	}
	read(Q);
	while(Q--){
		read(ql),read(qr);
		while(ql <= qr){
			hd = 1,tl = 0;
			for(int i = 1; i + ql - 1 <= n; i++){
				val[i] = -s[i - 1] + F(i + ql - 1,i + qr - 1);
				while(hd <= tl && q[hd] < i - ql + 1) hd++;
				while(hd <= tl && val[q[tl]] <= val[i]) tl--;
				q[++tl] = i;
				ans[i] = max(ans[i],val[q[hd]]);
			}
			for(int i = n - ql; i <= n; i++){
				while(hd <= tl && q[hd] < i - ql + 1) hd++;
				if(hd <= tl) ans[i] = max(ans[i],val[q[hd]]);
				else break;
			}
			hd = 1,tl = 0;
			for(int i = n; i >= n - ql + 1; i--){
				val[i] = s[i] - G(i - qr,i - ql);
				while(hd <= tl && q[hd] > i + ql - 1) hd++;
				while(hd <= tl && val[q[tl]] <= val[i]) tl--;
				q[++tl] = i;
				ans[i] = max(ans[i],val[q[hd]]);
			}
			for(int i = n - ql; i >= 1; i--){
				while(hd <= tl && q[hd] > i + ql - 1) hd++;
				if(hd <= tl) ans[i] = max(ans[i],val[q[hd]]);
				else break;
			}
			ql = 2 * ql + 1;
		}
		ull res = 0;
		for(int i = 1; i <= n; i++){
			ull tmp = (ull)ans[i] * i;
			res ^= tmp;
			ans[i] = -INF;
		}
		printf("%llu\n",res);
	}
	cerr<<1.0 * clock() / CLOCKS_PER_SEC<<'\n';
	return 0;
}
