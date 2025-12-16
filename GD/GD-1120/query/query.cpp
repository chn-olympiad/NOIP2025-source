#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=1e6+6;
ll n,m,c,a[N],w[N],dp[N];
__int128 sum[N],maxx[N];
void solve(){
	__int128 Mod=18446744073709551616;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
		sum[i]=sum[i-1]+a[i];
	}
	ll q;
	cin >> q;
	while(q--){
		ll L,R;
		cin >> L >> R;
		for(int i=1;i<=n;i++) maxx[i]=LONG_LONG_MIN;
		for(int len=L;len<=R;len++){
			for(int l=1;l<=n-len;l++){
				ll r=l+len;
				for(int j=l;j<=r;j++){
					maxx[j]=max(maxx[j],(sum[r]-sum[l-1])*j);
				}
			}
		}
		ll ans=Mod;
		for(int i=1;i<=n;i++){
			if(maxx[i]<0) maxx[i]+=Mod;
			ans^=(maxx[i]);
		} 
		cout << ans << "\n";
	}
	return ;
} 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll T=1;
	while(T--) solve();
	return 0;
}
/*
18446744061797538442
*/
