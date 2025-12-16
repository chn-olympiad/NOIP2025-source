#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=998244353;
int ID,T;
int n,m,a[N];
int g[N][N],sum[N][N],f[N][N],ans;
int jc[N],ny[N];
int poww(int x,int p) {
	int res=1;
	while(p) {
		if(p&1) res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
int C(int n,int m) {
	if(n<m) return 0;
	return jc[n]*ny[m]%mod*ny[n-m]%mod;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
//	freopen("sale4.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>ID>>T;
	while(T--) {
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=300) {
			jc[0]=1;for(int i=1;i<=n;i++) jc[i]=jc[i-1]*i%mod;
			ny[n]=poww(jc[n],mod-2);for(int i=n-1;i>=0;i--) ny[i]=ny[i+1]*(i+1)%mod;
//			cout<<ny[n]<<"!\n";
			sort(a+1,a+1+n);
			reverse(a+1,a+1+n);
			for(int i=0;i<=n;i++)
				for(int j=0;j<=n;j++) f[i][j]=g[i][j]=sum[i][j]=0;
			for(int i=0;i<=n;i++) g[0][i]=1,sum[0][i]=i+1;
			for(int i=0;i<=n;i++) g[i][0]=1,sum[i][0]=i+1;
			for(int i=1;i<=n;i++)
				for(int j=1;j<=n;j++)
					g[i][j]=(sum[i-1][j-1]+1)%mod,sum[i][j]=sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1]+g[i][j],sum[i][j]=(sum[i][j]%mod+mod)%mod;
			for(int i=0;i<=n;i++)
				for(int j=0;j<=n;j++) sum[i][j]=0;
			for(int k=1;k<=n;k++) {
				for(int i=k+1;i<=n;i++) {
					int cnt=m-i;
					if(cnt<0) {
						cnt=-cnt;
						for(int t=k+cnt;t<=i-1;t++) {
							f[k][i]=(f[k][i]+C(t-k-1,cnt-1)*g[k-1][i-t-1])%mod;
						}
					}
					else if(cnt==0)
						f[k][i]=g[k-1][i-k-1];
					else {
						for(int t=cnt;t<=k-1;t++) {
							f[k][i]=(f[k][i]+C(t-1,cnt-1)*g[k-t-1][i-k-1])%mod;
						}
					}
//					cout<<ny[0]<<" "<<C(0,0)<<" "<<g[0][0]<<"\n";
//					cout<<k<<" "<<i<<" "<<f[k][i]<<"\n";
					sum[k][i]=(sum[k-1][i]+f[k][i])%mod;
				}
			}
			for(int i=1;i<=n;i++) {
				int lk=1,rk=0;
				while(lk<=n&&a[lk]>=a[i]*2) lk++;
				for(int j=i+1;j<=n;j++) {
					while(rk<n&&a[rk+1]>a[i]+a[j]) rk++;
					if(rk<lk) continue;
//					cout<<i<<" "<<j<<" "<<lk<<" "<<rk<<"\n";
					ans=(ans+(sum[rk][i]-sum[lk-1][i]+mod)%mod*poww(2,n-j))%mod;
				}
				while(rk<n&&a[rk+1]>a[i]) rk++;
				ans=(ans+sum[rk][i]-sum[lk-1][i]+mod)%mod;
			}
		}
		else ans=0;
		cout<<(poww(2,n)-ans+mod)%mod<<"\n";
	}
}
/*
0 1
5 2
695555604 386918294 174622351 212295943 347777802

0 2
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574

*/
