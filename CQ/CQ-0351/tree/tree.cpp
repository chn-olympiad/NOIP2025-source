#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m,ans,p[10],sds,g[18001],l=1,r=0,well[180001],gg[180001];
ll head[18001],cnt=-1,to[18001],nxt[18001];
struct{ll fa,x,h,hv[8101];}zxy[8101];
void clo(ll x){
	for(ll i=head[x];~i;i=nxt[i]){
		ll v=to[i];
		for(ll j=0;j<=n;j++){
			zxy[x].hv[j]+=zxy[v].hv[j];
		}
	}
}
void sfs(){
	
	while(1){
		sds++;
		if(sds==1000000) break;
		if(l>r) break;
		clo(well[l]);
		if(well[l]==1) break;
		gg[zxy[well[l]].fa]--;
		if(gg[zxy[well[l]].fa]==0){
			r++;
			well[r]=zxy[well[l]].fa;
		}
		l++;
	}
}
void dell(ll x){
	if(x>=n){
		for(ll i=1;i<=n;i++) zxy[i].x=p[i];
		l=1;r=0;
		sds=0;
		for(ll i=1;i<=n;i++) if(g[i]==0) well[++r]=i;
		for(ll i=1;i<=n;i++) gg[i]=g[i];
		for(ll i=1;i<=n;i++) zxy[i].h=0;
		ll zh=0;
		for(ll i=1;i<=n;i++){
			for(ll j=0;j<=8000;j++){
				zxy[i].hv[j]=0;
			}
			zxy[i].hv[p[i]]=1;
		}
		sfs();
		for(ll i=1;i<=n;i++){
			for(ll j=0;j<=n;j++){
				if(zxy[i].hv[j]==0) break;
				else zxy[i].h=j+1;
			}
			zh+=zxy[i].h;
			
		}
		ans=max(ans,zh);
	}
	else{
		x++;
		for(ll i=0;i<=n;i++){
			p[x]=i;
			dell(x);
		}
	}
}
void join(ll u,ll v){
	nxt[++cnt]=head[u];
	head[u]=cnt;
	to[cnt]=v;
}
void find(ll x,ll d){
	if(zxy[x].fa==1) return ;
	zxy[x].x=max(zxy[x].x,x);
	find(zxy[x].fa,d++);
	
}
int main() {
freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	
	cin>>t;while(t--){
		cin>>n>>m;
		zxy[1].fa=1;cnt=-1;
		for(ll i=1;i<=n;i++) head[i]=-1;
		for(ll i=1;i<=n;i++) zxy[i].h=0;
		for(ll i=2;i<=n;i++) cin>>zxy[i].fa;
		for(ll i=1;i<=n;i++) g[zxy[i].fa]++;
		for(ll i=2;i<=n;i++){
			join(zxy[i].fa,i);
			join(i,zxy[i].fa);
		}
		if(n<=7){
			ans=0;
			dell(0);
			cout<<ans<<"\n";
		}
		else{
			for(ll i=1;i<=n;i++) find(i,0);
			l=1;r=0;
			for(ll i=1;i<=n;i++) if(g[i]==0) well[++r]=i;
			for(ll i=1;i<=n;i++) gg[i]=g[i];
			for(ll i=1;i<=n;i++) zxy[i].h=0;
			ll zh=0;
			for(ll i=1;i<=n;i++){
				for(ll j=0;j<=n;j++){
					zxy[i].hv[j]=0;
				}
				zxy[i].hv[p[i]]=1;
			}
			sfs();
			for(ll i=1;i<=n;i++){
				for(ll j=0;j<=n;j++){
					if(zxy[i].hv[j]==0) break;
					else zxy[i].h=j+1;
				}
				zh+=zxy[i].h;
			}
			cout<<zh<<"\n";
		}
	}
	return 0;
}
/*
2
1
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
