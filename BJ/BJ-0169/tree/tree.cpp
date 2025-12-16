#include<bits/stdc++.h>
using namespace std;
int t,n,m,dep[10005],sz[10005],fa[10005];
vector<int> v[10005];
void dfs1(int x){
	sz[x]=1;
	for(int i=0;i<v[x].size();++i){
		int y=v[x][i];
		dep[y]=dep[x]+1;
		dfs1(y);
		sz[x]+=sz[y];
	}
}
int f[505][2],jl[505];
void dfs2(int x){
	f[x][0]=1,f[x][1]=1;
	int sum=0;
	for(int i=0;i<v[x].size();++i){
		int y=v[x][i];
		dfs2(y);
		if(dep[y]*(sz[y]-jl[y])+f[y][0]>f[y][1]) sum+=f[y][0];
		else sum+=f[y][1];
	}
	for(int i=0;i<v[x].size();++i){
		int y=v[x][i];
		int tmp=sum;
		if(dep[y]*(sz[y]-jl[y])+f[y][0]>f[y][1]) tmp-=f[y][0];
		else tmp-=f[y][1];
		f[x][0]=max(f[y][0]+sz[x],f[x][0]);
		if(f[y][1]+tmp+jl[y]+1>f[x][1]){
			jl[x]=jl[y]+1;
			//cout<<"Y:"<<y<<" "<<jl[y]<<"\n";
			f[x][1]=f[y][1]+tmp+jl[y]+1;
		}
	}
	if(f[x][0]>=f[x][1]){
		f[x][1]=f[x][0];
		jl[x]=sz[x];
	}
//	cout<<"X:"<<x<<" "<<f[x][0]<<" "<<f[x][1]<<" "<<sum<<"\n";
}
void zzuo(){
	cin>>n>>m;
	for(int i=1;i<=n;++i) v[i].clear();
	for(int i=2;i<=n;++i){
		cin>>fa[i];
		v[fa[i]].push_back(i);
	}
	memset(f,0,sizeof(f));
	memset(jl,0,sizeof(jl));
	dfs1(1);
	dfs2(1);
	int ans=0;
	for(int i=0;i<=n;++i) ans=max(ans,f[1][i]);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) zzuo();
	return 0;
}