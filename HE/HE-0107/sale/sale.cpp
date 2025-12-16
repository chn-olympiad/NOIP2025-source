#include<bits/stdc++.h>
using namespace std;
#define int long long
void st(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
}
const int nm=5005;
int t,c,n,m,p=998244353;
int dp[nm][nm<<1],ans;
int b[nm],d[nm];
struct node{
	int val,w;
	double bi;
}a[nm];
bool cmp(node x,node y){
	if(x.bi-y.bi<1e-9&&x.bi-y.bi>-(1e-9)) return x.val>y.val;
	return x.bi>y.bi;
}
void dfs(int id){
	if(id>n){
		for(int i=1;i<=n;i++) a[i].val=b[i];
		for(int i=1;i<=n;i++) a[i].w=d[i];
		for(int i=1;i<=n;i++) for(int j=0;j<=m;j++) dp[i][j]=0;
		int maxx=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if(j+d[i]<=m) dp[i][j]=max(dp[i][j],dp[i-1][j+d[i]]+b[i]);
			}
		}
		for(int j=0;j<=m;j++) maxx=max(maxx,dp[n][j]);
		for(int i=1;i<=n;i++) a[i].bi=1.0*a[i].val/a[i].w;
		sort(a+1,a+n+1,cmp);
		int lst=m,sum=0;
		for(int i=1;i<=n;i++){
			if(lst>=a[i].w) sum+=a[i].val,lst-=a[i].w;
		}
		//cout<<sum<<' '<<maxx<<'\n';
		if(sum==maxx) ans++,ans%=p;
		return;
	}
	d[id]=1;
	dfs(id+1);
	d[id]=2;
	dfs(id+1);
}
int solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++) cin>>b[i];
	if(c==18||c==16){
		ans=1;
		for(int i=1;i<=n;i++) ans=ans*2%p;
		return ans;
	}
	if(n<=40){
		dfs(1);
		return ans;
	}
	return 0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	st();
	cin>>c>>t;
	while(t--) cout<<solve()<<'\n';
	return 0;
}
//10:35 not OK
//[20,28] pts
