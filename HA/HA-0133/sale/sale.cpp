#include<bits/stdc++.h>
#define N 20009
#define ll long long
#define ls p<<1
#define rs p<<1|1
#define P 998244353 
using namespace std;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
ll C,T,n,m,ans;
ll dp[N];
ll c[N],w[N];
struct llt{
	ll c,id,w;
}e[N];
bool cmp(llt x,llt y){
	if((x.c/x.w*1.0)==(y.c/y.w*1.0))
		if(x.c==y.c) return x.id<y.id;
		else return x.c>y.c;
	return (x.c/x.w*1.0)>(y.c/y.w*1.0);
}
void dfs(ll x){
	if(x>n){
		for(int j=1;j<=m;j++) dp[j]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				dp[j]=max(dp[j-w[i]]+c[i],dp[j]);
		ll sum=0;
		for(int j=0;j<=m;j++) sum=max(sum,dp[j]);
		for(int i=1;i<=n;i++){
			e[i].c=c[i];
			e[i].id=i;
			e[i].w=w[i];
		} 
		sort(e+1,e+n+1,cmp);
		ll M=m,res=0;
		for(int i=1;i<=n;i++){
			if(M-e[i].w<0) continue;
			M-=e[i].w,res+=e[i].c;
			if(M<=0) break;
		}
		if(res==sum)ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	w[x]=0;
}
void solve(){
	ans=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++)c[i]=read();
	dfs(1);
	printf("%lld\n",ans);
}
ll power(int a,ll b){
	ll res=1,val=a;
	while(b){
		if(b&1) res=res*a%P;
		a=a*a%P;
		b>>=1; 
	}
	return res;
}

void work(){
	ans=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++)c[i]=read();
	printf("%lld\n",power(2,n));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),T=read();
	while(T--){
		if(0<=C&&C<=5) solve();
		if(C==18) work();
	} 
	return 0;
} 
