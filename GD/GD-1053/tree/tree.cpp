#include<bits/stdc++.h>
using namespace std;
int t;
int f[8005];
int n,m;
int head[8008],tot;
struct edge{
	int to,nxt;
}a[8005];
long long size[8005];
long long hs[8005];
void add(int u,int v){
	a[++tot].to=v;
	a[tot].nxt=head[u];
	head[u]=tot;
}
void dfs(int x){
	size[x]=1;
	long long maxn=0;
	for(int i=head[x];i;i=a[i].nxt){
		int v=a[i].to;
		dfs(v);
		maxn=max(maxn,size[v]);
		size[x]+=size[v];
	}
	for(int i=head[x];i;i=a[i].nxt){
		int v=a[i].to;
		if(size[v]==maxn){
			hs[x]=v;
			break;
		}
	}
}
long long ans=0;
void dfs2(int x){
	ans+=size[x];
	for(int i=head[x];i;i=a[i].nxt){
		int v=a[i].to;
		if(v==hs[x]){
			dfs2(v);
			break;
		}
	}
}
long long k=0;
bool bz[9][9];
int ss[9];
void dfs3(int x){
	bz[x][ss[x]]=1;
	for(int i=head[x];i;i=a[i].nxt){
		int v=a[i].to;
		dfs3(v);
		for(int j=0;j<=7;++j){
			bz[x][j]|=bz[v][j];
		}
	}
	int x1=0;
	for(int i=0;i<=8;++i){
		if(bz[x][i]==0){
			x1=i;break;
		}
	}
	k+=x1;
}
void df(int x){
	if(x>n){
		k=0;
		memset(bz,0,sizeof(bz));
		dfs3(1);
		ans=max(ans,k);
		return;
	}
	for(int i=0;i<=7;++i){
		ss[x]=i;
		df(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		tot=0;
		for(int i=0;i<=8000;++i)a[i].to=a[i].nxt=0,size[i]=0,hs[i]=0,head[i]=0;
		for(int i=2;i<=n;++i){
			cin>>f[i];
			add(f[i],i);
		}
		if(n<=7){
			df(1);
			cout<<ans<<endl;
			ans=0;
			continue;
		}
		if(m==n-1){
			cout<<(1+n)*n/2<<endl;
			continue;	
		}
		dfs(1);
		dfs2(1);
		for(int i=1;i<=n;++i)cout<<size[i]<<" ";
		cout<<endl;
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}
