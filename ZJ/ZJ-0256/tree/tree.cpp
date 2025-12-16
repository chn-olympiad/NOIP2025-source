#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=8005;
struct{int v,nxt;}e[N];
vector<int>v[805];
int _,n,m,a[N],ans,siz[N],hd[N],val[N],pwp,dep[N];
bool vis[N];
void add(int u,int v){e[++pwp]={v,hd[u]},hd[u]=pwp;}
void dfs(int x,int p){
	v[dep[x]=dep[p]+(siz[x]=1)].push_back(x);
	for(int i=hd[x];i;i=e[i].nxt)dfs(e[i].v,x),siz[x]+=siz[e[i].v];
}
int calc(int x,int p){
	int mx=-1;
	for(int i=hd[x];i;i=e[i].nxt)mx=max(mx,calc(e[i].v,x));
	if(mx+1==val[x])ans+=val[x]+1;
	else ans+=mx+1;
	return val[x];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(cin>>_;_--;memset(hd,ans=pwp=0,sizeof hd),memset(val,0,sizeof val),memset(vis,0,sizeof vis)){
		for(int i=1;i<=m;++i)v[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;++i)cin>>a[i],add(a[i],i);
		dfs(1,0);
		for(int c=m+1;c;--c)for(auto x:v[c]){
			if(!vis[x]){
				if(siz[x]==1){
					int cnt=0;
					for(int i=hd[a[x]];i;i=e[i].nxt)if(siz[e[i].v]==1)val[e[i].v]=cnt++,vis[e[i].v]=1;
					val[a[x]]=cnt;
				}else{
					map<int,int>b;
					int mx=0;
					for(int i=hd[a[x]];i;i=e[i].nxt)if(siz[e[i].v]!=1){
						for(;b[val[e[i].v]];)++val[e[i].v];
						b[val[e[i].v]]++,vis[e[i].v]=1,mx=max(mx,val[e[i].v]);
					}val[a[x]]=mx+1;
				}
			}
		}//for(int i=1;i<=n;++i)cout<<val[i]<<' ';
		calc(1,0),cout<<ans<<'\n';
	}return 0;
}
/*
I can't solve this.
I decide to sleep.
Ahh,oi is so bad.
I love whk!
Why the guy next to me has gone out so many time?
He start to knock the desk!
He claps his hands for unknown reason!
*/
