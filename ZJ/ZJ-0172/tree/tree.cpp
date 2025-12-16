#include<bits/stdc++.h>
using namespace std;
long long t,n,m,a[1000005],sum,ans,tt[10];
vector<int>s[1000005],son[10];
void dfs2(int x){
	son[x].push_back(a[x]);
	for(int to:s[x]){
		dfs2(to);
		for(int y:son[to]){
			son[x].push_back(y);
		}
	}
	for(int i=0;i<=n;i++){
		tt[i]=0;
	}
	for(int u:son[x]){
		tt[u]=1;
	}
	for(int i=0;i<=n;i++){
		if(!tt[i]){
			sum+=i;
			return ;
		}
	}
	return ;
}
void dfs(long long x){
	if(x==n+1){
		sum=0;
		for(int i=1;i<=n;i++){
			son[i].clear();
		}
		dfs2(1);
		ans=max(ans,sum);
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
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		ans=0;
		for(int i=1;i<=n;i++){
			s[i].clear();
		}
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			s[fa].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
