#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=998244353;
int qp(int a,int b){int s=1;while(b){if(b&1)s=s*a%M;a=a*a%M,b>>=1;}return s;}
int c,t,n,m,a[N];
int dp[N];
int w[N];
struct node{
	int v,d;
	bool operator<(const node&x)const{return v*x.d==d*x.v?v>x.v:v*x.d>d*x.v;}
}b[N];
int ans;
void dfs(int x){
	if(x>n){
		for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		for(int i=1;i<=n;i++)b[i]={a[i],w[i]};
		sort(b+1,b+n+1);
		int rm=m,c=0;
		for(int i=1;i<=n;i++)if(rm>=b[i].d)rm-=b[i].d,c+=b[i].v;
		ans+=(c==dp[m]);
		return;
	}
	w[x]=1;dfs(x+1);w[x]=2;dfs(x+1);
}
void work(){
	cin>>n>>m;
	bool f=1;
	for(int i=1;i<=n;i++)cin>>a[i],f&=(a[i]==a[i-1]||i==1);
	if(f||m==2*n-1){
		cout<<qp(2,n)<<'\n';
		return;
	}
	if(m==2*n-2||m==2){
		sort(a+1,a+n+1);
		int ans=0;
		for(int i=1;i<n;i++)
			for(int j=i+1;j<=n;j++){
				if(a[j]*2<=a[n])continue;
				if(a[i]+a[j]>=a[n])continue;
				ans=(ans+qp(2,i-1))%M;
			}
		cout<<ans<<'\n';
		return;
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)work();
	return 0;
}