#include<bits/stdc++.h>
#define ll long long
#define N 10009
//tips::打完时注意数据范围 
#define mod 998244353
using namespace std;
ll a[N],b[N];
bool cmp(ll x,ll y){return x>y;}
ll ksm(ll a,ll b){
	if(b<0)return 1ll;
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
ll jie[N],inv[N];
ll C(ll n,ll m){
	if(n<m)return 0;
	if(m==0||n==m)return 1;
	return jie[n]*inv[m]%mod*inv[n-m]%mod;
}
void init(){
	jie[0]=1;
	for(ll i=1;i<=N-9;i++)jie[i]=jie[i-1]*i%mod;
	inv[N-9]=ksm(jie[N-9],mod-2);
	for(ll i=N-10;i>=1;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
void solve(){
	ll n,m,ans=0;
	scanf("%lld%lld",&n,&m);
	ans=ksm(2ll,n);
	for(ll i=1;i<=n;i++)
		scanf("%lld",&a[i]),b[i]=a[i];
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n);
	b[n+1]=100000000000ll;
	a[n+1]=0;
	for(ll k=1;k<=n;k++){
		ll now=a[k]/2+1;
		ll cnt=lower_bound(b+1,b+1+n,now)-b;
		cnt=n-cnt+1;
		cnt--;
//		cout<<k<<" "<<cnt<<endl;
		if(m-k>cnt)continue;
		if(m<k)break;
		ll Alan1=C(cnt,m-k);
		ll num=0;
		for(ll j=k+1;j<=n+1;j++){
			if(a[k]<2*a[j])continue;
			ll shu=a[k]-a[j]-1;
			if(shu<now)continue;
			while(num+1<=n&&b[num+1]<a[k]-a[j])num++;
			ll x=n-num-1;
//			cout<<k<<" "<<j<<endl;
//			cout<<x<<" "<<m-k<<" "<<Alan1<<endl;
			//if(m-k>x)continue;
			ll Alan2=C(x,m-k);
			ll sum=(Alan1-Alan2)%mod;
			ans=(ans-sum*ksm(2,n-j)%mod)%mod;
		}
	}
	ans=(ans+mod)%mod;
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	ll c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
} 
