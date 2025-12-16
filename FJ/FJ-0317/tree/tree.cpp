#include <bits/stdc++.h>
#define xcy rp++
#define ll long long
#define ull unsigned long long
using namespace std;
int T,t=0,cnt=0;
int n,fa[8005],h[8005],m;
struct node{
	int to,nx;
}p[16005];
ll d[16005],sz[16005],son[16005];
void add(int u,int v){
	p[++t].to=v;
	p[t].nx=h[u];
	h[u]=t;
}
int ison[8005];
void dfs(int x,int f){
	//cout<<x<<" ";
	d[x]=d[f]+1;
	sz[x]=1;
	son[x]=0;
	int res=0;
	for(int i=h[x];i;i=p[i].nx){
		int k=p[i].to;
		dfs(k,x);
		sz[x]+=sz[k];
		if(sz[k]>res){
			res=sz[k];
			son[x]=k;
		}
	}
	ison[son[x]]=1;
}
int id[8005],rid[8005],top[8005];
void newp(int x,int tp){
	top[x]=tp;
	//cout<<x<<" "<<top[x]<<"\n";
	id[++cnt]=x;
	rid[x]=cnt;
	if(son[x])newp(son[x],tp);
	for(int i=h[x];i;i=p[i].nx){
		int k=p[i].to;
		if(k==son[x])continue;
		newp(k,k);
	}
}
struct edge{
	ll w,mx;
}mp[320005];
void upp(int x,int l,int r,int pl,ll w){
	if(l==r){
		mp[x].w=w;
		mp[x].mx=max(mp[x].mx,w);
		return ;
	}
	int mid=(l+r)/2;
	if(pl<=mid)upp(x<<1,l,mid,pl,w);
	else upp(x<<1|1,mid+1,r,pl,w);
	mp[x].mx=max(mp[x<<1].mx,mp[x<<1|1].mx); 
}
ll fd(int x,int l,int r,int ql,int qr){
	ll res=0;
	if(l>=ql&&r<=qr)return mp[x].mx;
	int mid=(l+r)/2;
	if(mid>=ql)res=max(res,fd(x<<1,l,mid,ql,qr));
	if(mid<qr)res=max(res,fd(x<<1|1,mid+1,r,ql,qr));
	return res;
}
int act[8005];
ll dp[8005],gx[8005],lose[8005];
void dnn(int i){
	for(int j=h[id[i]];j;j=p[j].nx){
		int k=rid[p[j].to];
		dnn(k);
	}
	ll now=fd(1,1,n,i,i+sz[id[i]]-1),rip=1; 
	//cout<<now<<"\n";
	for(int j=h[id[i]];j;j=p[j].nx){
		int k=rid[p[j].to];
		if(!ison[id[k]]&&dp[id[k]]<=(d[id[i]]-d[top[id[i]]]+1)*sz[id[k]]){
			lose[i]+=dp[id[k]];
			rip+=sz[id[k]];
			upp(1,1,n,k,now+rip-1);
			act[k]=now+rip;
			//cout<<id[k]<<' '<<top[id[k]]<<"\n";
			gx[top[id[k]]]=1;
		}
	}
	upp(1,1,n,i,now+rip);
	act[i]=now+rip;
	for(int j=h[id[i]];j;j=p[j].nx){
		int k=p[j].to;
		if(gx[top[k]]==0){
			dp[id[i]]+=dp[k];
		}
	}
	dp[id[i]]+=act[i];
	//cout<<id[i]<<' '<<dp[id[i]]<<"\n";
}
void work(){
	cin>>n>>m;t=0;cnt=0;
	memset(mp,0,sizeof(mp));
	memset(h,0,sizeof(h));
	memset(gx,0,sizeof(gx));
	memset(dp,0,sizeof(dp));
	for(int i=2;i<=n;i++){
		ison[i]=0;
		cin>>fa[i];
		add(fa[i],i);
	}
	d[0]=0;
	dfs(1,0);
	newp(1,1);
	ll ans=0;
	dnn(1);
	for(int i=1;i<=n;i++){
		if(gx[top[id[i]]]==0){
			//cout<<id[i]<<' '<<act[i]<<"\n";
			ans+=act[i];
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--)
		work();
	return 0;
}
