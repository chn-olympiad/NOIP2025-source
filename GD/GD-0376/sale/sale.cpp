#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll x=0,t=1;
	char a;
	while(!isdigit(a=getchar()))t=a=='-'?-1:t;
	do{x=(x<<1)+(x<<3)+(a^48);}while(isdigit(a=getchar()));
	return x*t;
}
inline void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
const int N=5e3+5,mod=998244353;
inline ll qpow(ll x,ll m,ll p){
	ll ans=1;
	for(;m;x=x*x%p,m>>=1)m&1?ans=ans*x%p:0;
	return ans;
}
int n,a[N],b[N],fac[N],inv[N];
ll m,ans,f[N<<1];
inline bool cmp(int a,int b){return a>b;}
struct node{int ori,now,id;}c[N];
inline bool cmp1(node a,node b){
	return a.ori*1ll*b.now==b.ori*1ll*a.now?
		a.ori==b.ori?a.id<b.id:
		a.ori>b.ori:
		a.ori*1ll*b.now>b.ori*1ll*a.now;
}
inline ll C(int n,int m){return fac[n]*1ll*inv[m]%mod*inv[n-m]%mod;}
inline void dfs(int now){
	if(now>n){
		for(int i=1;i<=n;i++)c[i]={a[i],b[i],i};
		sort(c+1,c+n+1,cmp1);
		ll val=0,res=m;
		for(int i=1;i<=n;i++){
			if(res<c[i].now)continue;
			res-=c[i].now,val+=c[i].ori;
		}
		for(int j=0;j<=m;j++)f[j]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=c[i].now;j--)
				f[j]=max(f[j],f[j-c[i].now]+c[i].ori);
//		for(int i=1;i<=n;i++)cout << c[i].now << ' ';
//		cout << '\n';
//		for(int i=1;i<=n;i++)cout << c[i].ori << ' ';
//		cout << '\n';
		//cout << val << ' ' << f[m] << '\n';
		if(val==f[m]){
			ans++;
			if(ans>=mod)ans-=mod;
		}
		return;
	}
	b[now]=1;
	dfs(now+1);
	b[now]=2;
	dfs(now+1);
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;
	for(int i=1;i<N;i++)fac[i]=fac[i-1]*1ll*i%mod;
	inv[N-1]=qpow(fac[N-1],mod-2,mod);
	for(int i=N-2;i>=0;i--)inv[i]=inv[i+1]*1ll*(i+1)%mod;
	int c=read(),T=read();
	while(T--){
		n=read(),m=read(),ans=0;
		bool tag=1;
		for(int i=1;i<=n;i++)a[i]=read();
		sort(a+1,a+n+1,cmp);
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				tag=0;
				break;
			} 
		}
		if(!tag)dfs(1);
		else ans=qpow(2,n,mod);
		write(ans),putchar('\n');
	}
	return 0;
}
/*
14 1
4 1
3 1 1 1

14 1
4 2
3 3 3 2
*/
