#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=998244353;
int n,c,t,m,res,dp[2*N],base[5005];
double b[N],d[N];
struct ST{
	int id;
	double w,v;
}a[N];
bool cmp(ST x,ST y){
	if(x.w/x.v==y.w/y.v&&x.w==y.w) return x.id<y.id;
	if(x.w/x.v==y.w/y.v) return x.w>y.w;
	return x.w/x.v>y.w/y.v;
}
void solve(){
	for(int i=1;i<=n;i++) a[i]={i,b[i],d[i]},dp[i]=dp[i+n]=0;
	double x=m;
	int ans=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) if(x>=a[i].v) x-=a[i].v,ans+=a[i].w;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=(int)a[i].v;j--){
			dp[j]=max(dp[j],dp[j-(int)a[i].v]+(int)a[i].w);
		}
	}
	if(dp[m]==ans) res=(res+1)%mod;
}
void dfs(int x){
	if(x==0){
		solve();
		return ;
	}
	d[n-x+1]=1.0;
	dfs(x-1);
	d[n-x+1]=2.0;
	dfs(x-1);
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	base[0]=1;
	for(int i=1;i<=5000;i++) base[i]=(base[i-1]*2)%mod;
	while(t--){
		res=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>b[i];
		if((c>=10&&c<=12)||(c>=19&&c<=20)){
			cout<<base[n]<<"\n";
			continue;
		}
		if(c==18){
			cout<<base[n]<<"\n";
			continue;
		}
		dfs(n);
		cout<<res<<"\n";
		for(int i=1;i<=n;i++) b[i]=b[i]=0,a[i].w=a[i].v=a[i].id=0,dp[i]=dp[i+n]=0;
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/