#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e3+5, mod=998244353;
struct Candy{int a,w,id;double b;}c[N];
int C,T,n,m,val[N],ans,w[N];
ll dp[2*N];
ll pow(ll a,ll b){
	ll ans=1;
	while(b>1){
		if(b&1) ans=(ans*a)%mod, b--;
		b/=2, a=a*a%mod;
	}
	return ans*a%mod;
}
bool cmp(Candy x,Candy y){
	if(x.b!=y.b) return x.b>y.b;
	if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}
void solve(){
	for(int i=1;i<=n;i++){
		double b=1.0*val[i]/w[i];
		c[i]={val[i],w[i],i,b};
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=c[i].w;j--)
			dp[j]=max(dp[j],dp[j-c[i].w]+c[i].a);
	}
	int last=m;
	ll cnt=0,mx=-1;
	for(int i=1;i<=m;i++) mx=max(mx,dp[i]);
	for(int i=1;i<=n;i++)
		if(last>=c[i].w) last-=c[i].w, cnt+=1LL*c[i].a;
	if(cnt==mx) ans++;
}
void dfs(int d){
	if(d==n)
		return solve();
	w[d+1]=1, dfs(d+1);
	w[d+1]=2, dfs(d+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++) cin>>val[i];
		bool fA=true;
		for(int i=1;i<n;i++) fA&=(val[i]==val[i+1]);
		if(fA) ans=pow(2,n);
		else dfs(0);
		cout<<ans<<"\n";
		
	}
	return 0;
} 
