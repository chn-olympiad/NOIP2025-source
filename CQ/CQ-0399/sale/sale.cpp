#include <bits/stdc++.h>
const int N=5007,Mod=998244353;
#define int long long
using namespace std;
long long c,t,n,m,ans,dp[27][57];
struct Node {
	int x;
	int w;
} a[N],b[N];
bool cmp(Node a,Node b) {
	if(a.x*b.w==b.x*a.w) return a.x>b.x;
	return a.x*b.w>b.x*a.w;
}
long long pow(int a,int n,int Mod) {
	long long ans=1;
	while(n) {
		if(n&1) ans=ans*a%Mod;
		a=a*a%Mod;
		n>>=1;
	}
	return ans;
}
void dfs(int x){
	if(x==n+1){
		memset(dp,0,sizeof dp);
		long long Max=0,k=m;
		for(int i=1; i<=n; ++i){
			b[i]=a[i];
//			cout<<"a["<<i<<"] : "<<a[i].x<<' '<<a[i].w<<endl;
		}
		sort(b+1,b+1+n,cmp);
//		for(int i=1; i<=n; ++i){
//			cout<<"b["<<i<<"] : "<<b[i].x<<' '<<b[i].w<<endl;
//		}
		for(int i=1; i<=n; ++i){
			for(int j=m; j>=0; --j){
				if(j>=b[i].w) dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i].w]+b[i].x);
				else dp[i][j]=dp[i-1][j];
			}
		}
		for(int i=0; i<=m; ++i){
			Max=max(Max,dp[n][i]);
		}
//		cout<<"Max = "<<Max<<endl;
		for(int i=1; i<=n; ++i){
			if(k>=b[i].w){
				k-=b[i].w;
				Max-=b[i].x;
			}
		}
		ans+=(Max==0);
//		if(Max==0){
//			cout<<"Yes\n";
//		}
//		else cout<<"No\n";
		return;
	}
	a[x].w=1;
	dfs(x+1);
	a[x].w=2;
	dfs(x+1);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL),cout.tie(NULL);
	cin>>c>>t;
	while(t--) {
	    ans=0;
		cin>>n>>m;
		for(int i=1; i<=n; ++i) {
			cin>>a[i].x;
		}
		if(c<=5) {
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
电灯熄灭，物换星移，泥牛入海
黑暗好像，一颗巨石。按在胸口
独脚大盗，百万富翁，摸爬滚打
黑暗好像，一颗巨石，按在胸口
20pts
*/
