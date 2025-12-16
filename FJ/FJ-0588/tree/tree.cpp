#include<bits/stdc++.h>
using namespace std;
long long n,m,t,ans;
int a[100005];
vector<int>q[100005];
int dfs(int u,int fa,int d){
	int maxx=0,siz=1;
	for(int i=0;i<q[u].size();i++){
		int v=q[u][i];
		int k=dfs(v,u,d+1);
		siz+=k,maxx=max(maxx,k);
	}
	if(fa==0)ans+=maxx; 
	else if(d==1) ans+=siz+1;
	return siz;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		ans=0;
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		 q[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&a[i]);
			q[a[i]].push_back(i);
		}
		dfs(1,0,0);
		printf("%lld\n",ans);
	}
	return 0;
} 
