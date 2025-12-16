#include <bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,ans,f[100005],s[100005];
vector<int>g[100005];
//void dfs1(int x,int fa){
//	s[x]=1;
//	for(int u:g[x]){
//		if(u==fa)continue;
//		dfs1(u,x);
//		s[x]+=s[u];
//	}
//}
void dfs(int x,int fa,int cnt){
	if(g[x].size()==1){
		f[x]=0;
		if(cnt==g[fa].size()-1||(fa==1&&cnt==g[fa].size()))f[x]=1;
		return;
	}
	int num=0;
	for(int u:g[x]){
		if(u==fa)continue;
		num++;
		dfs(u,x,num);
		f[x]=max(f[x],f[u]+1);
	}
	f[x]=max(f[x],num+1);
//	f[x]=max(f[x],s[x]-1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		if(m<=2){
			
		}
		for(int i=1;i<=n;i++)g[i].clear();
		f[1]=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			g[i].push_back(x);
			g[x].push_back(i);
			f[i]=0;
		}
//		dfs1(1,0);
		dfs(1,0,0);
		for(int i=1;i<=n;i++)ans+=f[i];
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
