#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const long long mod=998244353;
int cc,t;
int n,m;
int a[N];
long long ans;
long long pow2[N];
long long c[N][N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>cc>>t;
	pow2[0]=1;
	for(int i=1;i<=5000;i++)pow2[i]=pow2[i-1]*2%mod;
	c[0][0]=1;
	for(int i=1;i<=5000;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++)
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	}
	while(t--){
		cin>>n>>m;
		ans=pow2[n];
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		int k=m-1;
		for(int i=1;i<=n;i++){
			int pos=lower_bound(a+1,a+1+n,a[i*2])-a;
			int sum=n-pos+1;
			if(sum>k)continue;
			ans=(ans-(c[sum][k-sum])%mod+mod)%mod;
			cout<<ans<<" "<<i<<"\n";
		}
		cout<<ans<<"\n";
	}
	return 0;
}
