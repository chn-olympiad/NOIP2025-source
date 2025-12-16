#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,N=5009;
int t,a[N],n,m,lg[N],sum[N],ans,z[N][N],s;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>s;
	cin>>t;
	z[0][0]=1;
	for(int i=1;i<=5001;i++){
		z[i][0]=1;
		for(int j=1;j<=i;j++){
			z[i][j]=(z[i-1][j]+(z[i][j-1])/j)%mod;
//			cout<<z[i][j]<<" ";
		}
//		cout<<"\n";
	}
	lg[0]=1;
	for(int i=1;i<=5001;i++){
		lg[i]=(lg[i-1]*2)%mod;
	}
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(m==1){
			cout<<lg[n]<<"\n";
			continue;
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			if(n-i>=m-1)continue;
			else {
				//cout<<i;
				int l=upper_bound(a+1,a+n+1,a[i]/2)-a;
				int r=i-1;
				int ll=l-1;
				if(ll<0)ll=0;
				//cout<<l<<r<<ll;
				for(int j=n-i;j<=min((n-i)*2,m-2);j++){
					ans+=(((z[n-i][j-(n-i)]*z[r-l+1][m-j-1])%mod)*lg[ll])%mod;
					ans%=mod;
				}
			} 
		}
		cout<<(lg[n]-ans+mod)%mod<<"\n";
	}
	return 0;
}
