#include<iostream>
#include<cstdio>
#include<set>
#include<cstring>
#include<vector>
using namespace std;
int t,n,m,dep[8010],f[8010],a[8010],ans;
vector<int>v[8010];
void dfs1(int cur){
	for(int i:v[cur]){
		dep[i]=dep[cur]+1;
		dfs1(i);
	}
}
void dfs2(int cur,set<int>&x){
	for(int i:v[cur])dfs2(i,x);
	x.insert(cur);
	a[cur]=x.size();
}
void work(){
	ans=0;
	memset(dep,0,sizeof(dep));
	memset(f,0,sizeof(f));
	memset(a,0,sizeof(a));
	dep[1]=0;
	cin>>n>>m;
	for(int i=2,p;i<=n;i++){
		cin>>p;
		v[p].push_back(i);
	}
	dfs1(1);
	for(int i=1;i<=n;i++)f[i]=m-dep[i];
	set<int>s;
	dfs2(1,s);
	for(int i=1;i<=n;i++)ans+=a[i];
	printf("%d\n",ans);
	for(int i=1;i<=n;i++)v[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(;t--;)work();
	return 0;
}
