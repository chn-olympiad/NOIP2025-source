#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using pll = pair<ll,ll>;
const ll maxn=8005;
ll T;
ll n,m;
ll dep[maxn],val[maxn],fa[maxn],num[maxn],siz[maxn],mx[maxn];
ll ans;
struct node{
	ll u,len;
};
bool operator < (node x,node y){
	if(dep[x.u]==dep[y.u]) return mx[x.u]<mx[y.u];
	return dep[x.u]<dep[y.u]; 
}
priority_queue<node> q;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		memset(num,0,sizeof(num));
		for(ll v=2;v<=n;v++){
			ll u;scanf("%lld",&u);
			dep[v]=dep[u]+1;
			num[u]++,fa[v]=u;
		}
		for(ll i=1;i<=n;i++) val[i]=mx[i]=siz[i]=1;
		ans=n;
		for(ll i=1;i<=n;i++) if(!num[i]) q.push((node){i,1});
		while(!q.empty()){
			ll u=q.top().u,len=q.top().len;q.pop();
			ll res=mx[u],tot=siz[u],lst=val[u];
			while(!num[fa[u]]){
				lst+=res+1;res++;tot++;
				ans+=(res-1);
				u=fa[u];
			}
			siz[fa[u]]+=tot;
			if(val[fa[u]]==1){
				ans+=res;
				mx[fa[u]]=res+1;
				val[fa[u]]=lst+res+1;
			}
			else{
				if((dep[fa[u]]+1)*tot<lst){
//					siz[fa[u]]-=tot;
					continue;
				}
				else{
					ans-=lst;
					ans+=tot;
					mx[fa[u]]+=tot;
					val[fa[u]]+=tot;
				}
			}
//			printf("%lld(%lld,%lld,%lld,%lld) ",ans,u,fa[u],lst,tot);
			num[fa[u]]--;
			if(!num[fa[u]]&&fa[u]!=1) q.push((node){fa[u],len+1});
		}
		printf("%lld\n",ans);
	}
	
	return 0;
}
