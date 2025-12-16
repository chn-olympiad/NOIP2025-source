#include<bits/stdc++.h>
#define ll long long
#define N 5005
#define M 998244353ll
using namespace std;
ll a[N],mi[N],inv[N];
ll c[N][N];
ll power(ll x,ll y){
	x%=M;
	ll ans=1;
	while(y){
		if(y&1)ans=ans*x%M;
		x=x*x%M,y>>=1;
	}
	return ans;
}
ll C(ll x,ll y){
	if(x<0||y<0||x>y)return 0;
	return c[x][y];
}
void solve(){
	ll n,m;
	cin>>n>>m;
	for(ll i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	ll ans=0;
	for(ll i=1;i<=n;i++){
		ll ups=i;
		while(ups<n&&a[i]*2>a[ups+1])ups++;
		ll fl=0,mm,ans1,ans2;
		for(ll j=i+1;j<=ups;j++){
			mm=m-(ups-j)-2;
			ans1=C(n-ups,mm-(n-ups));
			while(fl<i&&a[fl+1]+a[i]<a[j])fl++;
			ans2=mi[fl];
			ans=(ans+ans1*ans2)%M;
//			if(ans1*ans2)cout<<mm<<" "<<ups<<" "<<ans1<<" "<<ans2<<" "<<i<<" "<<j<<" "<<fl<<"\n";
		}
	}
	cout<<(mi[n]-ans+M)%M<<"\n";
	return;
}
void init(){
	mi[0]=1;
	for(ll i=1;i<N;i++)mi[i]=mi[i-1]*2%M,inv[i]=power(i,M-2);
	for(ll i=0;i<N;i++)c[i][0]=1;
	for(ll i=1;i<N;i++)for(ll j=1;j<=i;j++)c[i][j]=c[i][j-1]*(i-j+1)%M*inv[j]%M;
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	init();
	ll c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}/*
1 1
5 5
105395315 201324144 299763689 306719459 402648288*/

