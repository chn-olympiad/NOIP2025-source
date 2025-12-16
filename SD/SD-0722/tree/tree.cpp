#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int sum=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){sum=(sum<<1)+(sum<<3)+(c^'0');c=getchar();}
	return sum*f;
}
int a[8005],siz[8005],aa[8005],ans,dep[8005],son[8005];
vector<int> ve[8005];
void dfs1(int u){
	siz[u]=1;int cnt=0;
	for(auto v:ve[u]){
		dfs1(v);
		dep[u]=max(dep[u],dep[v]+1);
		siz[u]+=siz[v];
		if(siz[v]>siz[son[u]]) son[u]=v;
	}
	if(siz[u]==1) aa[u]=1;
}
void dfs2(int u){
	int ad=0;
	for(auto v:ve[u]){
		dfs2(v);
		if(v!=son[u]&&aa[v]<(dep[1]-dep[v])*(siz[v])){
			ad+=(dep[1]-dep[v]);
			ans-=aa[v];
			aa[v]=0;
		}
		aa[u]=max(aa[u],aa[v]);
	}
	aa[u]+=ad;
	ans+=aa[u];
}
void solve(){
	int n=read(),m=read();
	ans=0;
	for(int i=1;i<=n;++i){
		aa[i]=0;
		siz[i]=0;ve[i].clear();
	}
	for(int i=2;i<=n;++i){
		a[i]=read();
		ve[a[i]].push_back(i);
	}dfs1(1),dfs2(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		solve();
	}
}

