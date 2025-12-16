#include<bits/stdc++.h>
#define int long long 
using namespace std;
int T,n,m,a[8005],ans[8005],dep[8005],Size[8005];
vector<int> v[8005];
void dfs(int x){
	Size[x]=1;
	int Max=0;
	for(int y:v[x]){
		dep[y]=dep[x]+1,dfs(y),Size[x]+=Size[y];
		if(a[y]>=a[Max]) Max=y;
	}
	a[x]=a[Max]+1,ans[x]=ans[Max]+a[x]+1;
	for(int y:v[x]){
		if(y==Max) continue;
		if(ans[y]<dep[x]*Size[y]) a[y]=-1,ans[x]+=Size[y],a[x]+=Size[y];
		else ans[x]+=ans[y];	
	}
	if(!v[x].size()) a[x]=0,ans[x]=1;
}
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) v[i].clear(),Size[i]=a[i]=ans[i]=dep[i]=0;
	for(int i=2,fa;i<=n;i++) scanf("%lld",&fa),v[fa].push_back(i);
	dep[1]=1,dfs(1);
	printf("%lld\n",ans[1]);
}
signed main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--) solve();
	return 0;
}
