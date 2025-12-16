#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
ll read(){
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+ch-48,ch=getchar();
	return x*f;
}
int son[N],siz[N],dep[N],md;
vector<int>g[N];
void dfs(int u){
	siz[u]=1;
	for(auto v:g[u]){
		dfs(v);
		dep[v]=dep[u]+1;
		md=max(md,dep[v]);
		siz[u]+=siz[v];
		if(siz[son[u]]<siz[v])son[u]=v;
	}
} 
int ans,res,a[N],me[N],n,m;
void dfs1(int u){
	for(auto v:g[u])dfs1(v);
	me[a[u]]=1;
}
void work(int k){
	if(k>n){
		res=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)me[j]=0;
			dfs1(i);
			for(int j=0;j<=n;j++)if(!me[j]){res+=j;break;}
		}
		ans=max(ans,res);
		return ;
	}
	for(int i=md-dep[k];i<n;i++){
		a[k]=i;
		work(k+1);
	}
}
void solve(){
	n=read();m=read();
	ans=0;
	for(int i=2;i<=n;i++)
		g[read()].push_back(i);
	dfs(1);
	work(1);
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)solve();
	return 0;
}

