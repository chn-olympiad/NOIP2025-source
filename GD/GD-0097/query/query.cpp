#include<bits/stdc++.h>
using namespace std;

#define rep(i,a,b) for(int i = (a);i <= (b);++i)
#define Rep(i,a,b) for(int i = (a);i >= (b);--i)
#define fi first
#define se second

int read(){
	int x = 0;
	bool f = 0;
	char c = getchar();
	for(;!isdigit(c);c = getchar()) f |= c == '-';
	for(;isdigit(c);c = getchar())  x = x * 10 + c - '0';
	return f ? -x : x;
}

using ll = long long;
using ull = unsigned long long;

const int N = 5e4 + 5;
const ll inf = 1e18;

int n,m,q,B,C,st[N],ed[N],bl[N],LL[N],RR[N];
ll a[N],b[N],f[N],g[N];
ll s1[29][N],s0[29][N],ans[20][N];

ll qry(int o,int l,int r){
	l = max(l,1),r = min(r,n);
//	printf("qry %d %d %d\n",o,l,r);
	if(l > r) return !o ? inf : -inf;
	int i = __lg(r - l + 1);
	if(!o) return l > r ? inf : min(s0[i][l],s0[i][r - (1 << i) + 1]);
	return l > r ? -inf : max(s1[i][l],s1[i][r - (1 << i) + 1]);
}

struct ST1{
	ll st[6][20];
	
	void build(){
		rep(j,1,5) rep(i,1,(m - (1 << j) + 1))
			st[j][i] = max(st[j - 1][i],st[j - 1][i + (1 << (j - 1))]);
	}
	
	ll qry(int l,int r){
		if(l > r) return -inf;
		int i = __lg(r - l + 1);
		return max(st[i][l],st[i][r - (1 << i) + 1]);
	}
} T[N];

void sol(int L,int R,int o){
	if(L > R) return;
	B = L,C = (n - 1) / B + 1;
//	printf("sol %d %d %d\n",L,R,o);
	rep(i,1,C){
		st[i] = ed[i - 1] + 1;
		ed[i] = i == C ? n : st[i] + B - 1;
	}
	rep(i,1,C){
		Rep(j,ed[i],st[i]){
			f[j] = b[j] - qry(0,j - R + 1,min(st[i],j - L + 1));
			if(j < ed[i]) f[j] = max(f[j],f[j + 1]);
//			printf("# %d:%lld %lld\n",j,b[j],f[j]);
		}
		rep(j,st[i],ed[i]){
			g[j] = qry(1,max(ed[i],j + L - 1),j + R - 1) - b[j - 1];
			if(j > st[i]) g[j] = max(g[j],g[j - 1]);
		}
		ll val = -inf; // zhengkuai
		if(i < C) rep(j,st[i + 1],ed[i + 1]) val = max(val,b[j] - qry(0,j - R + 1,min(st[i],j - L + 1)));//,printf("%d:%lld\n",j,b[j]);
		if(i > 1) rep(j,st[i - 1],ed[i - 1]) val = max(val,qry(1,max(ed[i],j + L - 1),j + R - 1) - b[j - 1]);
//		printf("blk %d:%lld\n",i,val);
		rep(j,st[i],ed[i]) ans[o][j] = max({ans[o][j],f[j],g[j],val});
	}
//	rep(i,1,n) printf("%lld, ",ans[o][i]);
}

int main(){
//	return system("fc query.out query7.ans");
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	rep(i,1,n) a[i] = read(),b[i] = b[i - 1] + a[i];
	rep(i,1,n) s1[0][i] = b[i],s0[0][i] = b[i - 1];
	rep(j,1,21) rep(i,1,(n + 1 - (1 << j) + 1))
		s1[j][i] = max(s1[j - 1][i],s1[j - 1][i + (1 << (j - 1))]),
		s0[j][i] = min(s0[j - 1][i],s0[j - 1][i + (1 << (j - 1))]);
	memset(ans,-0x3f,sizeof ans);
	int L = 1,R;
	for(m = 1,L = 1;L <= n;L = 2 * L + 1,++m)
		LL[m] = L,RR[m] = min(L * 2,n),sol(LL[m],RR[m],m);
	rep(i,1,m) rep(j,1,n) T[j].st[0][i] = ans[i][j];
	rep(j,1,n) T[j].build();
	q = read();
	rep(q1,1,q){
		L = read(),R = read();
		rep(j,1,n) ans[m + 1][j] = -inf;
		int L1 = m + 1,R1 = 0;
		rep(i,1,m){
			if(L <= LL[i] && RR[i] <= R){
				L1 = min(L1,i),R1 = max(R1,i);
//				rep(j,1,n) ans[m + 1][j] = max(ans[m + 1][j],ans[i][j]);
			} else sol(max(L,LL[i]),min(R,RR[i]),m + 1);
		}
		ull res = 0;
		rep(j,1,n) res ^= 1ull * j * max(T[j].qry(L1,R1),ans[m + 1][j]);
		printf("%llu\n",res);
	}
	return 0;
}
