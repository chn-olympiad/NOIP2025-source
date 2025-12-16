#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int n,m,ans;
ll p[8050],c[1010];
vector<int>e[5050];
int b[100];
int chk(int x){
	ll res=0;
	b[x]|=(1<<c[x]);
	for(int i:e[x]){
		res+=chk(i);
		b[x]|=b[i];
	}
	for(int i=0;i<=n+1;i++){
		if(!(b[x]&(1<<i))){
			res+=i;
			return res;
		}
	}
}
void dfs(int x){
	if(x==n+1){
		ans=max(ans,chk(1));
		for(int i=1;i<=n;i++)b[i]=0;
		return;
	}
	for(int i=0;i<n;i++){
		c[x]=i;
		dfs(x+1);
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	ans=0;
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++){
		cin>>p[i];
		e[p[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)solve();
	return 0;
}
