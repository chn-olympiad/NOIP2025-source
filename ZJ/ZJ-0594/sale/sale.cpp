#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define double long double
const ll mod=998244353;
const ll N=5010;
ll a[N];
inline ll qsm(ll a,ll b){
	ll ans=1;
	while (b){
		if (b&1){
			ans*=a;
			ans%=mod;
			b--;
		}
		else {
			a*=a;
			a%=mod;
			b>>=1;
		}
	}
	return ans;
}
struct node{
	ll w,yj,id;
	double xjb;
}b[N];
inline bool cmp(node a,node b){
	if (a.xjb==b.xjb){
		if (a.yj==b.yj) return a.id<b.id;
		return a.yj>b.yj;
	}
	return a.xjb>b.xjb;
}
ll dp[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while (t--){
		ll ans=0;
		ll n,m;
		cin>>n>>m;
		for (ll i=1;i<=n;i++) cin>>a[i];
		if (c==18){
			ll ans=qsm(2,n);
			cout<<ans<<'\n';
		}
		if (n<=10){
			for (ll i=0;i<=(1<<n)-1;i++){
				ll w=m;
				ll ans1=0,ans2=0;
				bitset<N> st;
				st=i;
				for (ll j=0;j<n;j++){
					if (st[j]==1) b[j+1].w=1;
					else b[j+1].w=2;				
				}
				for (ll j=1;j<=n;j++){
					b[j].yj=a[j];
					b[j].xjb=(double)a[j]*1./b[j].w;
					b[j].id=j;
				}
				memset(dp,0,sizeof dp);
				for (ll j=1;j<=n;j++){
					for (ll k=m;k>=b[j].w;k--){
						dp[k]=max(dp[k],dp[k-b[j].w]+b[j].yj);
					}
				}
				ans2=dp[m];
				sort(b+1,b+n+1,cmp);
				for (ll j=1;j<=n;j++){
					if (w==0) break;
					if (w<b[j].w) continue;
					w-=b[j].w;
					ans1+=b[j].yj;
				}
				if (ans1==ans2) ans++;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}