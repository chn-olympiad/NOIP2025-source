#include<iostream>
#include<cstring>
#include<vector>
using namespace std;
const int N=8010,M=810;
int n,m;
vector<int> e[N];
int fa[N]; 
int d[N],siz[N];
bool vis[M];
void dfs(int u,int pa){
	d[u]=d[pa]+1,siz[u]=1;
	for(int v:e[u]){
		dfs(v,u);
		siz[u]+=siz[v];
	} 
}
int f[N];
void sub_m2(){
	int maxx=0,ans=0;
	for(int i=2;i<=n;i++) if(d[i]==2) ans+=e[i].size()+1+(bool(e[i].size())),maxx=max(maxx,int(e[i].size()+2));
	cout<<ans+maxx<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2,x;i<=n;i++) cin>>x,e[x].push_back(i),fa[i]=x;
		dfs(1,0);
		if(m<=2) sub_m2();
		else{
			int ans=0;
			for(int i=1;i<=n;i++) ans+=siz[i]-1;
			cout<<ans<<"\n";
		}
		for(int i=1;i<=n;i++) e[i].clear();
	}
	return 0;
}
