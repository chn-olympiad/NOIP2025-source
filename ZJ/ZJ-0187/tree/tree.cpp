#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int T,n,m;
int ans,cnt;
vector<int>e[21];
int a[10005];
int mex(int x){
	for(int i=0;i<=n;i++){
		if(((x>>i)&1)==0){
			return i;
		}
	}
	return n+1;
}
int solve(int x,int fa){
	int now=(1<<a[x]);
	for(auto y:e[x]){
		if(y==fa)continue;
		now|=solve(y,x);
	}
	cnt+=mex(now);
	return now;
}
void dfs(int x){
	if(x==n+1){
		cnt=0;
		solve(1,0);
		ans=max(ans,cnt);
		return ;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		for(int i=2;i<=n;i++){
			int x;scanf("%d",&x);
			e[x].push_back(i);
			e[i].push_back(x);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}