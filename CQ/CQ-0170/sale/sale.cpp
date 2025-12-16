#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
int c,T,n,m,a[15],w[15],ans=0,dp[22];
struct node{
	int w,id;
}ww[15];
bool cmp(node x,node y){
	double t1=a[x.id]*1.0/x.w;
	double t2=a[y.id]*1.0/y.w;
	if(t1==t2&&a[x.id]==a[y.id]) return x.id<y.id;
	else if(t1==t2) return a[x.id]>a[y.id];
	else return t1>t2;
}
void dfs(int x){
	if(x>n){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		int cnt=0,pt=m;
		for(int i=1;i<=n;i++) ww[i]={w[i],i};
		sort(ww+1,ww+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(pt-ww[i].w>=0) pt-=ww[i].w,cnt+=a[ww[i].id];
		}
		if(cnt>=dp[m]) ans++;
		return;
	}
	w[x]=1;dfs(x+1);w[x]=2;dfs(x+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;memset(w,0,sizeof(w));
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
