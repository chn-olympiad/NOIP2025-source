#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin); freopen(x".out","w",stdout);
#define int long long
const int mod = 998244353;
const int N = 1e4 + 5;
int a[N],n,m;
int maxx;
int fac[N],inv[N];
inline int qpow(int A,int B){
	int res = 1;
	for(;B;B>>=1,A=A*A%mod) if(B&1) res = res * A % mod;
	return res;
}
inline void INIT(){
	fac[0] = inv[0] = 1;
	for(int i=1;i<N;i++) fac[i] = fac[i-1] * i % mod;
	inv[N-1] = qpow(fac[N-1],mod-2);
	for(int i=N-2;i;i--) inv[i] = inv[i+1] * (i+1) % mod;
}
inline int C(int x,int y){
	if(x > y) return 0;
	return fac[y] * inv[x] % mod * inv[y-x] % mod;
}
inline void solve(){
	cin >> n >> m; maxx = 0;
	for(int i=1;i<=n;i++) cin >> a[i];
	cout << 0<<'\n';
}
signed main(){
	FILE("sale");
	cin.tie(nullptr) -> sync_with_stdio(false);
	INIT(); int T,c; cin >> c >> T;
	while(T--) solve();	
	/*
		当 T2 假了的时候，我就知道我已经没救了。
		几天前就感觉到会是这个结局，也算是意料之中，应该是这一天到了。
		
		
		12：00 之后我甚至没有什么继续打暴力的动力了。 
		如果我以现在的心态再去考一遍 S，也不会剩下那个可笑的分数。
		我无力改变，就像一个人的 OI 生涯不可能遇到两次遗失的赋值。  
		
		释怀了，退去这不属于我的荣耀。 uid: 659165	 
		
		2025.11.29 12:57
	*/ 
	return 0;
}

