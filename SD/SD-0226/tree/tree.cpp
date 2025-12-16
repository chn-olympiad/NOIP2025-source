#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
using namespace std;

vector <int> a[8005];
int fa[8005],low[8005];
int n,m;
int ans;
int maxdfn;

void dfsdfn(int x,int dfn){
	low[x]=dfn;
	maxdfn=max(dfn,maxdfn);
	if(a[x].size()==0) return;
	for(int i=0;i<a[x].size();i++){
		dfsdfn(a[x][i],dfn+1);
	}
}

int s[8005],p[8005]; 
void dfs(int x){
	int sonone=0;
	for(int i=0;i<a[x].size();i++){
		if(low[a[x][i]]==maxdfn&&x!=1){
			s[a[x][i]]=sonone;
			if(sonone==0) p[a[x][i]]=1;
			else p[a[x][i]]=0;
			p[x]=max(sonone+1,p[x]);
			sonone++; 
			continue;
		}
		dfs(a[x][i]);
		if(p[a[x][i]]+sonone+1>p[x]){
			p[x]=p[a[x][i]]+sonone;
			s[x]=p[a[x][i]]+sonone;
			ans--;
		}
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		memset(fa,0,sizeof(fa));
		for(int i=1;i<=n;i++){
			a[i].clear();
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			a[fa[i]].push_back(i);
		}
		maxdfn=0;
		dfsdfn(1,1);
		ans=0;
		memset(s,0,sizeof(s));
		memset(p,0,sizeof(p));
		dfs(1);
		for(int i=1;i<=n;i++){
			ans+=p[i];
		}
		printf("%d\n",ans);
	}
	return 0;
}
