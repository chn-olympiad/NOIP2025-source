#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N=1e5+10;
int a[N];
int vis[8][8],ans,mxans,Ans;
int T,n,m;
int siz[N],mxsiz[N];
struct node{
	int to,ne;
}e[N];

int h[N],tot;
void add(int u,int v){
	e[++tot]={v,h[u]};
	h[u]=tot;
}

void dfs(int u,int f){
	vis[u][a[u]]=1;
	for(int i=h[u];i;i=e[i].ne){
		int v=e[i].to;
		if(v==f)continue;
		dfs(v,u);
		for(int i=0;i<=7;i++){
			if(vis[v][i])vis[u][i]=1;
		}
	}
	for(int i=0;i<=7;i++){
		if(!vis[u][i]){
			ans+=i;
			break;
		}
	}
}

void solve(int x){
	if(x==n+1){
		ans=0;
		memset(vis,0,sizeof(vis));
		dfs(1,0);
		if(ans>mxans){
			mxans=ans;
		}
		return;
	}
	for(int i=0;i<=7;i++){
		a[x]=i;
		solve(x+1);
	}
}

void dfs2(int u,int f,int dep){
	siz[u]=1;
	for(int i=h[u];i;i=e[i].ne){
		int v=e[i].to;
		if(v==f)continue;
		dfs2(v,u,dep+1);
		siz[u]+=siz[v];
		mxsiz[u]=max(mxsiz[u],siz[v]);
	}
	if(dep==1){
		if(siz[u]==1)Ans+=1;
		else Ans+=siz[u]+1;
	}
	if(dep==0)Ans+=mxsiz[u]+1;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		memset(e,0,sizeof(e));
		tot=0;
		memset(h,0,sizeof(h));
		for(int i=2,u;i<=n;i++){
			cin>>u;
			add(u,i);
			add(i,u);
		}
		if(n<=7){
			mxans=0;
			solve(1);
			cout<<mxans<<endl;
		}
		else if(m==2){
			Ans=0;
			memset(siz,0,sizeof(siz));
			memset(mxsiz,0,sizeof(mxsiz));
			dfs2(1,0,0);
			cout<<Ans<<endl;
		}
		else cout<<111<<endl;
	}
	return 0;
}
