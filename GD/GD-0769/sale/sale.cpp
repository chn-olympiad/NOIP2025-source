#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+10;
const ll mod=998244353;
ll n,m,a[N],b[N],dp[N],ans=0;
struct node{
	ll val,w;
}c[N];
inline bool cmp(node &x,node &y){
	return (x.val*y.w==y.val*x.w?x.val>y.val:x.val*y.w>x.w*y.val);
}
inline bool check(){
	for(int i=1;i<=n;i++){c[i].val=a[i],c[i].w=b[i];}
	sort(c+1,c+1+n,cmp);
	//for(int i=1;i<=n;i++)cout<<c[i].val<<" "<<c[i].w<<"\n";cout<<"\n";
	ll res=m,s=0;
	for(int i=1;i<=n;i++){
		if(res>=c[i].w){
			res-=c[i].w;
			s+=c[i].val;
		}
	}
	for(int i=1;i<=m;i++)dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			if(j>=c[i].w)dp[j]=max(dp[j],dp[j-c[i].w]+c[i].val);
		}
	}
	return dp[m]==s;
}
void dfs(int dep){
	if(dep==n){
		if(check())ans++;
		return;
	}
	b[dep+1]=1;
	dfs(dep+1);
	b[dep+1]=2;
	dfs(dep+1);
}
ll fac[N],inv[N];
ll fastpow(ll x,ll y){
	ll res=1ll;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
inline void init(){
	fac[0]=1;
	for(int i=1;i<=N-10;i++)fac[i]=fac[i-1]*i%mod;
	inv[N-10]=fastpow(fac[N-10],mod-2);
	for(int i=N-11;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
inline bool cmpp(ll &x,ll &y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//freopen("sale2.in","r",stdin);
	//freopen("ans.ans","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int _,T;
	cin>>_>>T;
	init();
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(0);	
		cout<<ans<<"\n";
	}
	return 0;
}
/*0 1
3 2
1 3 5*/
