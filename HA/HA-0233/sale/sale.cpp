#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=998244353;
int t,n,m,a[N],f[N],r[N],c[N][N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	for(int i=0;i<N;i++) c[i][0]=1;
	for(int i=1;i<N;i++) for(int j=1;j<=i;j++) c[i][j]=((ll)c[i-1][j]+(ll)c[i-1][j-1])%mod;
	while(t--){
		for(int i=1;i<=n;i++) r[i]=a[i]=0;
		cin>>n>>m;
		f[0]=1;
		for(int i=1;i<=n;i++) cin>>a[i],f[i]=f[i-1]*2ll%mod;
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		int l=0;
		for(int i=1;i<=n;i++){
			while(l<=n&&a[l+1]>a[i]/2) l++;
			r[i]=l+1;
		}
		ll ans=f[n];
		for(int i=1;i<=n;i++){
			ll sum=0;int l=n+1;
			for(int j=i+1;j<r[i];j++){
				while(l>=r[i]&&a[i]>a[j]+a[l-1]) l--;
				if(a[j]==a[i]) continue;
				int x=j-1;
				sum=(sum+1ll*(m-j+x-i>=0&&m-j+x-i<=x-1?c[x-1][m-j+x-i]:0)*(n-l+1>n?0:f[n-l+1])%mod)%mod;
			}
			ans=(ans-sum+mod)%mod;
		}
		cout<<ans<<"\n";
	} 
	return 0;
}

