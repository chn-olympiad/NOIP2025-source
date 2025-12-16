#include<bits/stdc++.h>
using namespace std;
/*
正解答案可能有n^2 
若只有两层，那么叶子全0根1最优，显然
当然所有叶子设为 0~n-2,根n-1也一样，答案都是n+1
后者对于往上推更有利

*/
const int N=8005;
int t,n,m,p[N],s[N],f[N];
vector<int> edge[N];
void dfs1(int u){
	s[u]=1;
	for(int v:edge[u]){
		dfs1(v);
		s[u]+=s[v];
	}
}
void dfs2(int u,int &res){
	if(!edge[u].empty())
		sort(edge[u].begin(),edge[u].end(),[](int a,int b){return s[a]>s[b];});
	for(int v:edge[u])
		dfs2(v,res);
	f[u]=++res;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<N;++i)
		edge[i].clear();
	for(int i=2;i<=n;++i){
		cin>>p[i];
		edge[p[i]].push_back(i);
	}
	memset(s,0,sizeof(s));
	memset(f,0,sizeof(f));	
	dfs1(1);
	if(m==1){
		cout<<s[1]<<'\n';
		return;
	}
	if(m==2){
		int ans=0,maxp=-1;
		for(int v:edge[1]){
			if(!edge[v].empty())
				ans+=s[v]+1;
			else
				ans++;
			maxp=max(maxp,s[v]);
		}
		ans+=maxp+1;
		cout<<ans<<'\n';
		return;
	}
	//直接来个后序遍历，大概没分	
	int res=-1;
	dfs2(1,res);
	for(int i=1;i<=n;++i)
		if(!f[i]){
			int u=i,ans=0;
			while(u){
				ans+=f[u]+1;
				u=p[u];
			}
			cout<<ans<<'\n';
			break;
		}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--)
		solve();
	return 0;
}
