#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353,N=5009,INF=1e9+9;
ll n,m,c,t;
ll a[N],C[N][N];
ll poww(ll a,ll x){
	ll ans=1,now=1;
	while(now<=x){
		if(x&now)(ans*=a)%=mod;
		a*=a,now*=2;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	C[0][0]=1;
	for(ll i=1;i<=5000;i++){
		C[i][0]=1;
		for(ll j=1;j<=i;j++)
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	while(t--){
		cin>>n>>m;
		m=min(m,n*2);
		ll ans=0;
		for(ll i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		for(ll i=1;i<=n;i++){
			ll k=upper_bound(a+1,a+n+1,a[i]/2)-a-1,tot=n-i;
			for(ll j=0;j<=i-k-1;j++){
				ll sum=m-2-j;
				if(sum-tot<0)break;
//				cout<<i<<" "<<j<<" "<<poww(2,k)*C[tot][sum-tot]*C[i-k-1][j]<<endl;
				(ans+=poww(2,k)*C[tot][sum-tot]*C[i-k-1][j])%=mod;
			}
		}
		for(ll i=1;i<=n;i++){
			ll k=upper_bound(a+1,a+n+1,a[i]/2)-a-1,tot=n-i;
			for(ll j=0;j<=i-k-1;j++){
				ll sum=m-3-j;
				if(sum-tot<0)break;
//				cout<<i<<" "<<j<<" "<<poww(2,k)*C[tot][sum-tot]*C[i-k-1][j]<<endl;
				(ans+=poww(2,k)*C[tot][sum-tot]*C[i-k-1][j])%=mod;
			}
		}
		a[n+1]=a[n];
		for(ll i=n+1;i>=1;i--){
			for(ll j=i-1;j>=0;j--){
				ll k=lower_bound(a+1,a+n+1,a[i]-a[j])-a;
				ll tot=max(n-i,0ll);
				ll sum=m-2;
				if(k>=j)break;
				if(sum-tot<0)continue;
				for(ll p=k;p<j;p++)
					(ans+=poww(2,k-1)*poww(2,p-k)*C[tot][sum-tot])%=mod;
			}
		}
		for(ll i=1;i<=n;i++){
			ll k=lower_bound(a+1,a+n+1,a[i]*2)-a;
			ll tot=n-k+1;
			ll sum=m-2-(k-1-i);
			if(sum-tot<0)continue;
//			cout<<i<<" "<<C[tot][sum-tot]<<endl;
			(ans+=C[tot][sum-tot])%=mod;
		}
		ans+=mod;
		ans%=mod;
		cout<<ans<<endl;
	}
	return 0;
}
