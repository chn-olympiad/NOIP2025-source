#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//Luogu uid:464809
//9:39:have no idea,try to solve part.
//10:24 got 20pts
//find that feature B is important.
//12:00 too hard for me,skip. 24pts
const int N=5005;
const int mod=998244353;
int c,t,n,m;
ll ans; 
struct node{
	int id;
	ll v,w;
	inline bool operator < (const node &rhs) const{
		return v*rhs.w>rhs.v*w||(v*rhs.w==rhs.v*w&&v>rhs.v)||(v*rhs.w==rhs.v*w&&v==rhs.v&&id<rhs.id); 
	} 
}a[N],b[N];
ll dp[N],r[N];
void dfs(int i){
	if(i>n){
		for(int i=0;i<=m;i++) dp[i]=0; 
		for(int i=1;i<=n;i++)
			for(int j=m;j>=a[i].w;j--)
				dp[j]=max(dp[j],dp[j-a[i].w]+a[i].v);
		ll mx=0;
		for(int i=1;i<=m;i++) mx=max(mx,dp[i]);
		for(int i=1;i<=n;i++) b[i]=a[i];
		sort(b+1,b+1+n);
		ll rem=m,sum=0;
		for(int i=1;i<=n;i++)
			if(rem>=b[i].w){
				rem-=b[i].w;
				sum+=b[i].v;
			}
		if(sum==mx) ans=(ans+1)%mod;
		return;
	}
	a[i].w=1;dfs(i+1);
	a[i].w=2;dfs(i+1);
}
namespace sol1{
	void sol_1(){
		dfs(1);
	} 
}
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
namespace sol2{
	void sol_2(){
		ans=qpow(2,n);
	}
}
inline bool check_A(){
	for(int i=1;i<n;i++) if(a[i].v!=a[i+1].v) return false;
	return true;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].v;
	ans=0;
	if(n<=10) sol1::sol_1();
	else if(check_A()) sol2::sol_2();
	cout<<ans<<'\n';
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
