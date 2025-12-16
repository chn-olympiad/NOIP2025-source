#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll N=5e4+10;
const ll mod=998244353;
struct node{
	double w;
	ll c;
}w[N];
ll n,m,a[N],c[N],ans;
bool vis[N],used[N];
bool cmp(node x,node y){
	if(x.w==y.w){
		return a[x.c]>a[y.c];
	}
	return x.w>y.w;
}
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b/=2;
		a=a*a%mod; 
	}
	return res;
}
void dfs(ll cnt){
	if(cnt==n+1){
		for(ll i=1;i<=n;i++){
			if(vis[i]) w[i].w=a[i]/2.0;
			else w[i].w=a[i];
			w[i].c=i;
		}
		sort(w+1,w+1+n,cmp);
		ll nw=m,mn1=2e18,mn2=2e18,mn3=2e18,mx=0,las=0;
		bool f=1;
		for(ll i=1;i<=n;i++){
			if(vis[w[i].c]){
				if(nw>=2){
					used[w[i].c]=1;
					nw-=2;
					mn2=min(mn2,a[w[i].c]);
				}
			}
			else{
				if(nw>=1){
					used[w[i].c]=1;
					nw--;
					if(a[w[i].c]<mn1){
						mn3=min(mn3,mn1);
						mn1=a[w[i].c];
					}
				}
				else{
					mx=max(mx,a[w[i].c]+las);
					las=max(las,a[w[i].c]);
					if(a[w[i].c]+las>mn2) f=0;
				}
			}
		}
		for(ll i=1;i<=n;i++){
			if(used[w[i].c]) continue;
			if(vis[w[i].c]){
				if(a[w[i].c]>mn1+mn3||a[w[i].c]>mn2||(nw==1&&a[w[i].c]>mn1)) f=0;
			}
			else{
				if(a[w[i].c]>mn1||mx>mn2) f=0;
			}
		}
		for(ll i=1;i<=n;i++) used[i]=0;
		if(f) ans++;
		return ;
	}
	vis[cnt]=1;
	dfs(cnt+1);
	vis[cnt]=0;
	dfs(cnt+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(n<=18){
			dfs(1);
			printf("%lld\n",ans);
		}
		else{
			ans=qpow(ans,n-1);
			printf("%lld\n",ans);
		}
	}
	
	return 0;
}
