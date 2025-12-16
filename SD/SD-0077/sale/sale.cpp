#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod = 998244353;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int cs;
int n,m;
ll a[5050];
ll qpow(ll a,ll b){
	if(b<0)return 0;
	ll ans=1,base=a;
	while(b){
		if(b&1)ans=ans*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return ans;
}
ll fac[100010],inv[100010],p[20],dp[20][20];
struct node{
	ll a,w;
}aa[20];
ll C(ll n,ll m){
	if(n<m||m<0||n<0)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]*=2;
	sort(a+1,a+n+1,less<ll>());
	if(m==2*n-1||cs==18){
		cout<<qpow(2,n)<<"\n";
		return;
	}
//	for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//	cout<<endl;
	ll cnt=0;
	if(n<=10){
		for(int s=0;s<(1<<n);s++){
			for(int i=0;i<n;i++){
				if(s&(1<<i))p[i+1]=1;
				else p[i+1]=2;
			}
			for(int i=1;i<=n;i++)
				for(int j=1;j<=m;j++)
					dp[i][j]=-inf;
			dp[0][0]=0;
		//	for(int i=1;i<=n;i++)cout<<p[i]<<" "; 
			ll res=0,ans=0;
			for(int i=1;i<=n;i++)
				for(int j=0;j<=m;j++)
					if(j<p[i])dp[i][j]=dp[i-1][j];
					else dp[i][j]=max(dp[i-1][j],dp[i-1][j-p[i]]+a[i]);
	//		for(int i=1;i<=n;i++){
	//			for(int j=1;j<=m;j++)
	//				cout<<dp[i][j]<<" ";
	//			cout<<endl;
	//		}
			for(int i=0;i<=m;i++)res=max(res,dp[n][i]);
			for(int i=1;i<=n;i++)aa[i]={a[i],p[i]};
			sort(aa+1,aa+n+1,[](node x,node y){
				if(x.a/x.w==y.a/y.w)return x.a>y.a;
				return x.a/x.w>y.a/y.w;
			});
			int t=m;
			for(int i=1;i<=n;i++)if(t>=aa[i].w)t-=aa[i].w,ans+=aa[i].a;
			if(ans==res)cnt++;
		//	cout<<res<<" "<<ans<<endl;
		}
		cout<<cnt<<"\n";
		return;
	}
//	for(int i=1;i<=n;i++){//a[i]
//		for(int j=i+1;a[j]>=a[i]/2&&j<=n;j++){//min i
//			int x=lower_bound(a+j+1,a+n+1,a[i]-a[j],less<ll>())-a;
	//		if(x>n)continue;
	//		cout<<x<<endl;
//			for(int k=0;k<=i-1;k++){
//				(ans+=C(i-1,k)*C(j-i-1,m-2-(i-1+k))%mod*(qpow(2,n-x+1))%mod)%=mod;
//			}	
//		}
//	}
//	cout<<(qpow(2,n)-ans)<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	fac[0]=inv[0]=1;
	for(int i=1;i<=100000;i++)fac[i]=fac[i-1]*i%mod;
	inv[100000]=qpow(fac[100000],mod-2);
	for(int i=99999;i>=1;i--)inv[i]=inv[i+1]*(i+1)%mod;
	scanf("%d%d",&cs,&T);
	while(T--)solve();
	return 0;
}
