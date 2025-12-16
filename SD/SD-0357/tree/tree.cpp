#include<bits/stdc++.h>
#include<time.h>
using namespace std;
const int N=8010;
int t,n,m,fa[N];
vector<int> e[N];
int d[N],h,a[N];
bool leaf[N];
void dfs(int u,int fa){
	d[u]=d[fa]+1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs(v,u);
	}
}
void findans(int u,int fa,bool f){
	if(e[u].empty()&&f){
		a[u]=1;
		return ;
	}
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		if(i)
			findans(v,u,0);
		else
			findans(v,u,1);
		a[u]=max(a[u],a[v]+1);
	}
}
long long ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			e[fa[i]].push_back(i);
		}
		if(m==1){
			ans=n+1;
			continue;
		}
		dfs(1,0);
		for(int i=1;i<=n;i++)
			h=max(h,d[i]);
		for(int i=1;i<=n;i++)
			if(e[i].empty())
				leaf[i]=1;
		if(h==n-1){
			ans=n*(n+1)/2;
			continue;
		}
		findans(1,0,0);
		printf("%lld",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

