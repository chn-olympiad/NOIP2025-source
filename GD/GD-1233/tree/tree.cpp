#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,a[8005],ans=LLONG_MIN;
vector<int> vec[8005];
int mp[8005],f[8005];
void dfs(int rt,int fa){
	mp[a[rt]]=1;
	for(int i:vec[rt]){
		if(i==fa) continue;
		dfs(i,rt);
	}
}
void g(int rt,int fa){
	f[rt]=fa;
	for(int i:vec[rt]){
		if(i==fa) continue;
		g(i,rt);
	}
}
int Solve(){
	int res=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n+1;j++) mp[j]=0;
		dfs(i,f[i]);
		for(int j=0;j<=n+1;j++){
			if(!mp[j]){
				res+=j;
				break;
			}
		}
	}
	return res;
}
void D(int t){
	if(t>n){
		ans=max(ans,Solve());
		return ;
	}
	for(int i=0;i<n;i++){
		a[t]=i;
		D(t+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		ans=LLONG_MIN;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) vec[i].clear();
		for(int i=2,x;i<=n;i++){
			scanf("%lld",&x);
			vec[x].push_back(i);
			vec[i].push_back(x);
		}
		g(1,0);
		D(1);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
