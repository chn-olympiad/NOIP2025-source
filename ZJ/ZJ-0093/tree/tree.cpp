#include<bits/stdc++.h>
#define int long long
#define pd emplace_back
using namespace std;
const int maxn=8050;
int n,m,t,ans,a[20],f[20];
vector<int>G[maxn];
int get(int x){
	for(int i=0;;i++)
		if(!(x>>i&1))return i;
}
void init(int x){f[x]=1<<a[x];
	for(int i:G[x])
		init(i),f[x]|=f[i];
}
void dfs(int p){
	if(p==n+1){
		init(1);
		int sum=0;
		for(int i=1;i<=n;i++)sum+=get(f[i]);
		ans=max(ans,sum);
		return;	
	}for(int i=0;i<n;i++)
		a[p]=i,dfs(p+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m),ans=0;
		for(int i=2,x;i<=n;i++)
			scanf("%lld",&x),G[x].pd(i);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}                   