#include<bits/stdc++.h>
using namespace std;
const int N=30;
vector<int>g[N],s[N];
int f[N],n,m,fa[N],son[N],ans,t[N];
void dfs(int x){
	son[x]=1;
	int p=x;
	while(p){
		s[p].push_back(x);
		p=fa[p];
	}
	for(int i:g[x]){
		dfs(i);
		son[x]+=son[i];
	}
}
void cl(int x){
	if(x>n){
		int res=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n+1;j++)t[j]=0;
			for(int j:s[i])t[f[j]]=1;
			for(int j=0;j<=n+1;j++)if(!t[j]){
				res+=j;
				break;
			}
		}
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=son[fa[x]];i++){
		f[x]=i;
		cl(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			g[i].clear();
			s[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		dfs(1);
		son[0]=son[1];
		cl(1);
		cout<<ans<<'\n';
	}
	return 0;
}