#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+15;
const int mod = 998244353;
#define ll long long 

template<class T>
void read(T &x){
	x = 0;int f = 1;char c = getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x = (x<<3)+(x<<1)+(c^48);
		c = getchar();
	}
	x *= f;
}
ll qpow(ll a,ll b){
	ll ret = 1;
	while(b){
		if(b&1)ret = ret*a%mod;
		a = a*a%mod;
		b>>=1;
	}
	return ret;
}
ll jie[N],inv[N];
ll C(ll x,ll y){
	if(x > y)return 1;
	return jie[y]*inv[y-x]%mod*inv[x]%mod;
}
int n,m;
int a[N];
ll ans;
void solve(){
	ans = 0;
	read(n),read(m);
	for(int i = 1;i <= n;++i)read(a[i]);
	int i = min(2*n-m-1,(m+1)/2);
	if((m&1)==(i&1))--i;
	for(;i >= 1;i -= 2){
		ans += C(i,n);
		ans %= mod;
	}
	printf("%lld\n",ans);
}
void init(){
	jie[0] = inv[0] = 1; 
	for(int i = 1;i <= N-15;++i)jie[i] = jie[i-1]*i%mod;
	inv[N-15] = qpow(jie[N-15],mod-2);
	for(int i = N-16;i >= 1;--i)inv[i] = inv[i+1]*(i+1)%mod;
}
struct node{
	int b,c,a;
}p[N];
bool cmp(node X,node Y){
	return X.c > Y.c;
}
int b[N],dp[N]; 
void dfs(int pos){
	if(pos == n+1){
		for(int i = 1;i <= n;++i){
			p[i].c = ((b[i]==1)+1)*a[i];
			p[i].b = b[i];
			p[i].a = a[i];
		} 
		sort(p+1,p+n+1,cmp);
		int maxn1=0,d = m;
		for(int i = 1;i <= n;++i){
			if(d >= p[i].b){
				d-=p[i].b;
				maxn1 += p[i].a;
			}
		}
		memset(dp,0,sizeof(dp));
		for(int i = 1;i <= n;++i){
			for(int j = m;j >= b[i];--j){
				dp[j] = max(dp[j],dp[j-b[i]]+a[i]);
			}
		}
		if(maxn1 == dp[m])++ans;
		return ;
	}
	b[pos] = 1;
	dfs(pos+1);
	b[pos] = 2;
	dfs(pos+1);
}
void solve2(){
	read(n);read(m);
	ans = 0;
	for(int i = 1;i <= n;++i)read(a[i]);
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c,T;
	read(c),read(T);
	if((c>=10&&c<=12)||(c>=18&&c<=20))while(T--)solve();
	else while(T--)solve2();
	return 0;
}
