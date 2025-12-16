#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005+5,mod=998244353,inf=1e18;
int n,m,c,T,a[N],ans;
namespace P1 {
	int dp[30];
	int val[30],idx[N];
	bool cmp(int x,int y) {
		if(a[x] * val[y] != a[y] *val[x] )return a[x] * val[y] > a[y] *val[x] ;
		return a[x]>a[y];
	}
	void solve() {
		int ans=0;
		for(int i=0; i<(1<<n); i++) {
			memset(dp,0,sizeof dp);
			for(int j=1; j<=n; j++) {
				val[j] = 1+ (!!(i&(1<<j-1)));
			}
			memset(dp,0,sizeof dp);
			for(int j=1; j<=n; j++)
				for(int k=m; k>=val[j]; k--)
					dp[k] = max(dp[k],dp[k-val[j]] + a[j]);
			for(int j=1; j<=n; j++)
				idx[j]=j;
			sort(idx+1,idx+n+1,cmp);
			int now=m;
			int sum=0;

			for(int j=1; j<=n; j++) {
				if(now >=val[idx[j]])sum+=a[idx[j]],now-=val[idx[j]];
			}
			ans+=(sum==dp[m]);
		}
		cout<<ans<<endl;
	}
}
int qpow(int x,int y) {
	int res=1;
	while(y) {
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;

}
namespace P2 {
	int pw[N];
	void solve() {
		int ans=0;
		int mx=0,mxcnt=0,cmx=0,cmxcnt=0;
		pw[0]=1;
		for(int i=1; i<=n; i++)
			pw[i] = pw[i-1]*2%mod;
		for(int i=1; i<=n; i++) {
			if(mx<a[i]) {

				cmx=mx;
				cmxcnt=mxcnt;
				mx=a[i];
				mxcnt=0;
			} else if(cmx<a[i]) {
				cmx=a[i];
				cmxcnt=0;
			}
			if(mx==a[i]) {
				mxcnt++;
			} else if(cmx ==a[i]) {
				cmxcnt++;
			}
		}
		int flag=0;
		int cnt=0;
		for(int i=1; i<=n; i++) {
			if(a[i]*2<=mx)cnt++;
		}
		for(int i=1; i<=n; i++) {
			if(a[i]==mx) {
				ans++;
				if(!flag) {
					flag=1;
					ans+=qpow(2,cnt);
				}
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				ans+=pw[n-j];
			}
		}
		ans%=mod;
		cout<<ans<<endl;
	}
}
signed main() {
	freopen("sale.in","r",stdin);

	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&n,&m);
		for(int i=1; i<=n; i++)
			scanf("%lld",a+i);
		sort(a+1,a+n+1,greater<int>());

		if(n<=10) {
			P1::solve();
			continue;
		}
		if(a[1]==a[n]) {
			cout<<qpow(2,n)<<endl;
			continue;
		}
		if(m==2) {
			P2::solve();
			continue;
		}
	}
	return 0;
}
