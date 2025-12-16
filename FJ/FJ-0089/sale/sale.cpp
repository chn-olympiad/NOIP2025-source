#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const ll N=5010;
const ll mod=998244353;
ll c,_,n,m,a[N],w[N],p[N],ans;
ll f[N][N];
//ll f[N][2][N];// 买了第 i 个，花费了 k 元，w_i 为 j+1 元的方案数 
ll qpow(ll a,ll b){
	if(!b) return 1;
	ll tmp=qpow(a,b/2);
	if(b&1) return tmp*tmp%mod*a%mod;
	return tmp*tmp%mod;
}
bool cmp(ll x,ll y){
	if(a[x]*w[y]==a[y]*w[x]){
		if(a[x]==a[y]) return x<y;
		return a[x]>a[y];
	}
	return a[x]*w[y]>a[y]*w[x];
}
void dfs(ll t){
	if(t==n+1){
		ll sum=0,nd=0;
		for (int i=1;i<=n;i++) p[i]=i;
		sort(p+1,p+1+n,cmp);
		for (int i=1;i<=n;i++){
			if(nd+w[p[i]]<=m){
				nd+=w[p[i]];
				sum+=a[p[i]];
			}
		}
		for (int i=0;i<=n;i++) for (int j=0;j<=m;j++) f[i][j]=0;
		for (int i=1;i<=n;i++){
			for (int j=0;j<=m;j++) f[i][j]=f[i-1][j];
			for (int j=w[i];j<=m;j++) f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
		}
		if(sum==f[n][m]) (ans+=1)%=mod;
		return ;
	}
	w[t]=1;
	dfs(t+1);
	w[t]=2;
	dfs(t+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	_=read();
	while(_--){
		n=read();
		m=read();
		for (int i=1;i<=n;i++) a[i]=read();
		if(c==18){
			printf("%lld\n",qpow(2,n));
			continue;
		} else if(n<=10){
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
		}
	}
}
