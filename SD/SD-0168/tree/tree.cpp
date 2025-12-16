#include <iostream>
#include <vector>
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}
	return x*f;
}
const int N=1e6+10;
int fa[N],dep[N];
vector<int> g[N];
int sz1=0,sz2=0;
void dfs(int u,int fa){
	for(int v:g[u]){
		dep[v]=dep[u]+1;
		if(dep[v]==2) sz2++;
		else sz1++;
	}
	return ;
}
void solve(){
	sz1=sz2=0;
	int n=read(),m=read();
	for(int i=1;i<n;i++){
		fa[i]=read();
		g[fa[i]].push_back(i);
	}
	if(m==1) cout<<n+1<<'\n';
	else{
		int ans=0;
		dep[1]=0;
		dfs(1,0);
		for(int i=1;i<=n;i++){
			if(dep[i]==1){
				ans+=(m-dep[i]-1)*g[i].size();
			}
		}
		ans+=m;
		cout<<ans<<'\n';
	}
	for(int i=1;i<=n;i++) g[i].clear(); 
	return ;
}
int main(){
	freopen("tree.in","r",stdin); 
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		solve();
	}
	return 0;
}
