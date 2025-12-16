#include <bits/stdc++.h >
#define int long long
using namespace std;
const int MOD=998244353;
const int N=1e4+10;

int T,n,d,m,fa[N],mex[N],sum[N],sz[N],cnt,head[N],ans;

struct edge{
	int to;
	int next;
}r[N];

void add(int u,int v){
	r[++cnt].to=v;
	r[cnt].next=head[u];
	head[u]=cnt;
}

void dfs(int u){
	mex[u]=sum[u]=0;
	sz[u]=1;
	int v,son=0,id=0;
	for(int i=head[u];i;i=r[i].next){
		v=r[i].to;
		dfs(v);
		son++;
		sz[u]+=sz[v];
		sum[u]+=sum[v];
		if(!id or sz[id]>sz[v])id=v;
		mex[u]=max(mex[u],mex[v]);
	}
	if(son==0){
		mex[u]=1;
		sum[u]=1;
		ans+=mex[u];
		return;
	}else if(son==1){
		mex[u]++;
		sum[u]+=mex[u];
		ans+=mex[u];
		return;
	}
	if(mex[u]+1+sz[id]>=sum[id]){
		mex[u]+=1+sz[id];
		sum[u]+=mex[u]-sum[id];
		ans+=mex[u]-sum[id];
	}else{
		mex[u]++;
		sum[u]+=mex[u];
		ans+=mex[u];
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(head,0,sizeof(head));
		cnt=0;
		cin>>n>>d;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(fa[i],i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
} 
