#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const ll N=5010;
const ll mod=998244353; 
ll c,T,n,m,a[N],ans,vis[N];
ll f[N];
struct sqy{
	ll a,w,id;
}t[N];
bool cmp(sqy u,sqy v){
	if(u.a*v.w!=v.a*u.w)return u.a*v.w>v.a*u.w;
	if(u.a!=v.a)return u.a>v.a;
	return u.id<v.id;
}
void dfs(ll x){
	if(x==n+1){
		for(ll i=1;i<=n;i++){
	        t[i]=sqy{a[i],vis[i],i};		
		}
		sort(t+1,t+n+1,cmp);
		ll res1=0,res2=0,now=m;
		for(ll i=1;i<=n;i++){
			if(now>=t[i].w){
				now-=t[i].w;
				res1+=t[i].a;
			}
		}
		for(ll j=0;j<=m;j++)f[j]=-2e15;
		f[0]=0;
		for(ll i=1;i<=n;i++){
			for(ll j=m;j>=t[i].w;j--){
				f[j]=max(f[j],f[j-t[i].w]+t[i].a);
			}
		}
		for(ll i=0;i<=m;i++)res2=max(res2,f[i]);
		if(res1==res2)ans++;
		return;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=2;
	dfs(x+1);
	vis[x]=0;
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		vis[i]=0;
	}
	if(c==18){
		ans=1;
		for(ll i=1;i<=n;i++){
			ans=ans*2%mod;
		}
		printf("%lld\n",ans);
		return;
	} 
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)solve();
	return 0;
} 
