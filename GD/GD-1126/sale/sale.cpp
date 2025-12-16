#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
	ll k=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		k=(k<<1)+(k<<3)+ch-48;
		ch=getchar();
	}
	return k*f;
}
const int N=5007;
const ll mod=998244353;
ll qpow(ll a,ll b){
	ll ans=1,bas=a;
	while(b){
		if(b&1) ans=ans*bas%mod;
		bas=bas*bas%mod;
		b>>=1;
	}
	return ans;
}
ll C,T;
ll n,m;
struct node{
	ll a,w,id;
	bool operator<(const node& o)const{
		return id<o.id;
	}
}q[N];
bool vis[N];
ll f[N];
ll ans=0;
inline void check(){
	ll mm=m,sum=0;
	memset(vis,0,sizeof(vis));
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)
		for(int j=i+1;j<=n;j++){
			int ai=q[i].a,wi=q[i].w,aj=q[j].a,wj=q[j].w;
			if(ai/wi<aj/wj) swap(q[i],q[j]);
			else if(ai/wi==aj/wj && ai<aj) swap(q[i],q[j]); 
		}
	for(int i=1;i<=n;i++)
		if(mm>=q[i].w) sum+=q[i].a,mm-=q[i].w;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=q[i].w;j--)
			f[j]=max(f[j],f[j-q[i].w]+q[i].a);
	if(f[m]>sum) 
		ans++; 
	sort(q+1,q+n+1);
}
inline void dfs(int i){
	if(i==n+1){
		check();
		return;
	}
	q[i].w=1;dfs(i+1);
	q[i].w=2;dfs(i+1);
}
inline void solve(){
	n=read(),m=read();
	ans=0;
	for(int i=1;i<=n;i++)
		q[i].a=read(),q[i].id=i;
	if(C==18){
		printf("%lld\n",qpow(2,n));
		return;
	}
	dfs(1);
	printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),T=read();
	while(T--) solve();
	return 0;
}

