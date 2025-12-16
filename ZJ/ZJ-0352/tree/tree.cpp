#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[4005],de[4005],sz[4005];
vector<int> tr[4005];
void dfs(int now){
	sz[now]=1;
	for(int i=0;i<tr[now].size();i++){
		int to=tr[now][i];
		de[to]=de[now]+1;
		dfs(to);
		sz[now]+=sz[to];
	}
}
void case1(){
	int ans=0,maxsz=0;
	for(int i=1;i<=n;i++){
		if(de[i]==1){
			if(sz[i]==1) ans++;
			else{
				ans+=sz[i]+1;
				maxsz=max(maxsz,sz[i]);
			}
		}
	}
	ans+=maxsz+1;cout<<ans<<"\n";
}
int e[15],f[15][15];
int df(int now){
	f[now][e[now]]=1;
	int ret=0;
	for(int i=0;i<tr[now].size();i++){
		int to=tr[now][i];
		ret+=df(to);
		for(int i=0;i<=n;i++){
			f[now][i]|=f[to][i];
		}
	}
	int i=0;
	for(;i<=n;i++) if(f[now][i]==0) break;
	return i+ret;
}
int ans=0;/*
void case2(int now){
	if(now==n+1){
		ans=max(ans,df(1));
		return ;
	}
	else for(int i=0;i<=n;i++){
		e[now]=i;
		case2(now+1);
	}
}*/
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){tr[i].clear();de[i]=0,sz[i]=0;}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			tr[fa[i]].push_back(i);
		}
		dfs(1);
		case1();
	}
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
