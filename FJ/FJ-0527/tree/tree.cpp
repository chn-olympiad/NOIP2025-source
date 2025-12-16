#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T,n,m,a[N],sum,ans;
vector<int>adj[N];
set<int>s[N];
void dfs(int x){
	s[x].clear(),s[x].insert(a[x]);
	for(int y:adj[x]){
		dfs(y);
		for(int i:s[y])s[x].insert(i);
	}
	for(int i=0;i<=n+1;++i)
		if(s[x].find(i)==s[x].end()){
			sum+=i;
			break;
		}
}
void f(int x){
	if(x>n){
		sum=0,dfs(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;++i)a[x]=i,f(x+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)adj[i].clear();
		for(int i=2;i<=n;++i){
			int x;
			scanf("%d",&x);
			adj[x].emplace_back(i);
		}
		ans=0,f(1);
		printf("%d\n",ans);
	}
	return 0;
}
