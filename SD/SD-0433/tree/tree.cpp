#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4005;
int tt;
int n,m;
vector<int> p[N];
int a[N];
int ans=0;
int res=0;
set<int> s[8];
int f[N];
void dfs3(int u,int fa){
	int flag=1;
	for(auto v:p[u]){
		if(p[v].size()!=0) flag=0;
	}
	if(flag&&p[u].size()!=0){
		f[u]=p[u].size()+1;
		f[p[u][0]]=1;
		return ;
	}
	for(auto v:p[u]){
		dfs3(v,u);
		f[u]=max(f[u],f[v]);
	}
	f[u]++;
}
void dfs2(int u){
	s[u].insert(a[u]);
	for(auto v:p[u]){
		dfs2(v);
		for(auto it=s[v].begin();it!=s[v].end();it++){
			s[u].insert((*it));
		}
	}
	for(int i=0;i<=n;i++)
	if(s[u].find(i)==s[u].end()){
		f[u]=i;
		break;
	}
	res+=f[u];
}
void check(){
	res=0;
	for(int i=1;i<=n;i++) s[i].clear(); 
	dfs2(1);
	ans=max(ans,res);
}
void dfs1(int step){
	if(step==n){
		check();
		return ;
	}
	for(int i=0;i<=n-1;i++){
		a[step+1]=i;
		dfs1(step+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>tt;
	while(tt--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int fa; cin>>fa;
			p[fa].push_back(i);
		}
		ans=0;
		if(n<=7){
			for(int i=0;i<=n-1;i++){
				a[1]=i;
				dfs1(1);
			}
			cout<<ans<<"\n";
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;i++) p[i].clear();
			continue;
		}
		else{
			dfs3(1,0);
			for(int i=1;i<=n;i++) ans+=f[i];
			cout<<ans<<"\n";
			for(int i=1;i<=n;i++) p[i].clear();
			memset(f,0,sizeof(f));
			continue;
		}	
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
