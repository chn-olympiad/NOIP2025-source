#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5009;
const ll MOD=998244353;
ll ID,T,inv[N],pow2[N],s[N];
ll n,m,a[N];
bool cmp(ll x,ll y){
	return x>y;
}
ll C(ll a,ll b){
	if(a==0||b<0) return 0;
	if(b==0||b==a) return 1;
	ll res=1;
	for(ll i=1;i<=b;i++)
		res=res*(a-i+1)%MOD*inv[i]%MOD;
	return res;
}
void solve(){
	ll ans=0;
	ll r=1;
//	for(ll i=1;i<=n;i++) cout<<a[i]<<" ";
//	cout<<endl;
	for(ll k=1;k<=min(m,n);k++){
		ll x=a[k]/2;
		while(a[r+1]>x&&r<=n) r++;
		ll c=m-1-(k-1);
//		cout<<r<<" "<<c<<endl;
		if(r-1<c) continue; 
		ll j=r,res=0,cc=C(r-1,c-1);
		for(ll i=r;i-1>=c&&a[i]<a[k]&&i>2;i--){
			cc=cc*(i-c)%MOD*inv[i-1]%MOD;
			while(a[i]+a[j]>=a[k]&&j<=n) j++;
//			cout<<"C("<<i-2<<","<<c-1<<")="<<cc<<endl;cout<<"j: "<<j<<endl;
			res+=cc*((pow2[n-r]-pow2[j-r-1])+1);
		}
//		cout<<res<<"!"<<endl;
		if(k-1>=c) cc=C(k-1,c);
		for(ll i=k-1;k-1>=c&&(k-1)-i<=c;i--){
			cc=cc*inv[i];
			while(a[i]+a[j]>=a[k]&&j<=n) j++;
			if(j<=n) res+=cc*(pow2[n-r]-pow2[j-r-1]);
		}
		ans=((ans+res)%MOD+MOD)%MOD;
	}
	ans=((pow2[n]-ans)%MOD+MOD)%MOD;
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&ID,&T);
	inv[0]=inv[1]=1;
	pow2[0]=1,s[0]=1;
	pow2[1]=2,s[1]=3;
	for(ll i=2;i<N;i++){
		inv[i]=MOD-(MOD/i)*inv[MOD%i]%MOD;
		pow2[i]=pow2[i-1]*2%MOD;
		s[i]=(s[i-1]+pow2[i])%MOD;
	}
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n+2;i++) a[i]=0;
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+n+1,cmp);
		solve();
	}
	return 0;
}
