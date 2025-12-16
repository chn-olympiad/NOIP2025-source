#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10;
const ll M=1e4+10;
ll n,m,a[N],b[N],dp[M],ans,f[M][2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i]>>b[i];
	if(n<=100 && m<=100){
		for(ll i=1;i<=n;i++){
			for(ll j=m;j>=0;j--){
				ll s=0;
				for(ll k=0;s<=j;k++){
					dp[j]=max(dp[j],dp[j-s]+k);
					if((k+1)%2==1) s+=a[i];
					else s+=b[i];
				}
			}
		}
		for(ll i=0;i<=m;i++) ans=max(ans,dp[i]);
		cout<<ans;
	}
	else if(n<=1e3 && m<=1e4){
		for(ll i=1;i<=n;i++){
			for(ll j=0;j<=m;j++){
				if(f[j][0]>f[j][1]) f[j][1]=f[j][0];
				else f[j][0]=f[j][1];
			} 
			for(ll j=m;j>=a[i];j--) f[j][1]=f[j-a[i]][1]+1;
			for(ll j=0;j<=m;j++){
				if(j>=a[i]+a[i]+b[i]){
					f[j][1]=max(f[j][1],f[j-a[i]][0]+1);
				}
				if(j>=a[i]+b[i]){
					f[j][0]=max(f[j][0],f[j-b[i]][1]+1);
				}
			}
		}
		for(ll i=0;i<=m;i++) ans=max(ans,max(f[i][0],f[i][1]));
		cout<<ans;
	}
	else{
		ll minn=1e18;
		for(ll i=1;i<=n;i++) minn=min(minn,a[i]);
		cout<<(m/minn);
	}
	return 0;
}

