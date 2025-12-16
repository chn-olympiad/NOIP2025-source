#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
int reduce(int u){
	u-=(u>=mod)*mod;
	return u;
}
ll n,m;
int a[5005],C[10005][10005],pw[5005];
int b[5005],id[5005];
int pre[5005],sum[5005];
void solve(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i],a[i]*=2;
	sort(a+1,a+n+1,[&](ll u,ll v){return u>v;});
	ll ans=0;
	for(ll i=1;i<=n;i++){
		for(ll k=i-1;k>=0;k--){
			if(k==0||a[k]/2>=a[i]){
				pre[i]=k;
				break;
			}
		}
	}
	for(ll i=1;i<=n;i++){
		if(m-i-2>=0){
			sum[0]=C[0][m-i-2];
			for(ll k=1;k<=n;k++){
				sum[k]=reduce(sum[k-1]+C[k][m-i-2]);
			}
		}
		ll la=i+1;
		for(ll j=n;j>i;j--){
			if(a[j]<=a[i]/2||a[j]==a[i]) continue;
			ll tt=0;
			if(m-i-2>=0){
				ll L=pre[j]+1+j-i-2,R=j-3;
				L=max(0ll,L),R=min(R,n);
				if(L<=R){
					tt=sum[R];
					if(L) tt-=sum[L-1];
					tt+=(tt<0)*mod;
				}
			}
			ll k=pre[j];
			ll res=0;
			if(m-1-i>=0) res=C[k+(j-i-1)][m-1-i];
			tt=reduce(tt+res);
			while(la<=n&&a[i]-a[j]<=a[la]) la++;
			ans=(ans+1ll*tt*pw[n-la+1])%mod;
		}
	}
	cout<<(pw[n]-ans+mod)%mod<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(ll i=0;i<=10002;i++){
		C[i][0]=1;
		for(ll j=1;j<=i;j++) C[i][j]=reduce(C[i-1][j-1]+C[i-1][j]);
	}
	pw[0]=1;
	for(ll i=1;i<=5002;i++) pw[i]=(pw[i-1]+pw[i-1])%mod;
	ll ID,Ca;cin>>ID>>Ca;while(Ca--)solve();
	// cerr<<clock()*1.0/CLOCKS_PER_SEC<<"\n";
	return 0;
}