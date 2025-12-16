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

const int N = 1e5 + 5;
const ll mod = 998244353;

int o,T,n,m,a[N];//vis[N],vis1[N],L[N],R[N];
ll f[21];
//ll F[N],G[N],I[N];
tuple<int,int,int> b[N];

//ll C(int n,int m){ return n < 0 || m < 0 || n < m ? 0 : F[n] * G[m] % mod * G[n - m] % mod; }

int main(){
//	return system("fc sale.out sale2.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	rep(i,F[0] = G[0] = 1,N - 1){
//		F[i] = F[i - 1] * i % mod;
//		I[i] = i == 1 ? 1 : (mod - mod / i) * I[mod % i] % mod;
//		G[i] = G[i - 1] * I[i] % mod;
//	}
	for(read(),T = read();T--;){
		n = read(),m = read();
		rep(i,1,n) a[i] = read();
		int res = 0;
		rep(S,0,(1 << n) - 1){
			rep(i,1,n){
				if(S >> (i - 1) & 1) b[i] = make_tuple(a[i],a[i],i);
				else b[i] = make_tuple(2 * a[i],a[i],i);
			}
			sort(b + 1,b + n + 1);
//			rep(i,1,n) get<2>(b[i]) = -get<2>(b[i]);
			reverse(b + 1,b + n + 1);
			int x,y,z,w,m1 = m; ll ans = 0;
			rep(j,1,n){
				tie(x,y,z) = b[j],w = x == y ? 2 : 1;
				if(m1 >= w) m1 -= w,ans += y;
			}
			memset(f,-0x3f,sizeof f),f[0] = 0;
			rep(j,1,n) Rep(v,m,0){
				tie(x,y,z) = b[j],w = x == y ? 2 : 1;
				if(v >= w) f[v] = max(f[v],f[v - w] + y);
			}
			if(*max_element(f,f + m + 1) == ans){
				++res;
			}
//				printf("%lld %lld\n",max(f[m],f[m - 1]),ans);
		}
		printf("%d\n",res);
	}
	return 0;
}
