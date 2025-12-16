#include<bits/stdc++.h>
#define ll long long
#define i128 __int128
using namespace std;
const int maxn=5e4+5;
ll a[maxn],sum[maxn];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	i128 mod=1;
	for(int i=1;i<=64;i++) mod*=2ll;
	int n; cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q; cin>>q;
	while(q--){
		int l,r; cin>>l>>r; ll ans=0;
		for(int i=1;i<=n;i++){
			ll res=0;
//			for(int j=1;j<=i;j++){
//				for(int k=i+1;k<=n;k++){
			for(int j=max(i-r+1,1);j<=i;j++){
				for(int k=i;k<=min(n,i+r-1);k++){
					if(k-j+1>r||k-j+1<l) continue;
					res=max(res,sum[k]-sum[j-1]);
				}
			}
			ans^=(1ll*i*res%mod);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
