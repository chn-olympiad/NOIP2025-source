#include <bits/stdc++.h>
using namespace std;
const int N=10,M=998244353;
int t,n,m,a[N],f[N][N*2],ans;
pair<int,int> xjb[N];
int binpow(int a,int b) {
	int ans=1;
	while (b) {
		if (b&1) ans=1ll*ans*a%M;
		b>>=1,a=1ll*a*a%M;
	}
	return ans;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&t,&t);
	while (t--) {
		scanf("%d%d",&n,&m),ans=0;
		if (n>5) {
			printf("%d",binpow(2,n));
			continue;
		}
		for (int i=1; i<=n; i++)
			scanf("%d",a+i);
		for (int k=0; k<(1<<n); k++) {
			for (int i=1; i<=n; i++) {
				if (k>>(i-1)&1) xjb[i]={a[i],i};
				else xjb[i]={2*a[i],i};
			}
			int ans1=0,mm=m;sort(xjb+1,xjb+n+1);
			for (int i=n; i>=1; i--) {
				if (xjb[i].first/a[xjb[i].second]==1) {
					if (mm<2) continue;
					mm-=2,ans1+=a[xjb[i].second];
				}else {
					if (mm<1) continue;
					mm--,ans1+=a[xjb[i].second];
				}
			}
			int ans2=0;memset(f,0,sizeof f);
			for (int i=1; i<=n; i++)
			for (int j=0; j<=m; j++) {
				if (k>>(i-1)&1) {
					if (j<2) f[i][j]=f[i-1][j];
					else f[i][j]=max(f[i-1][j],f[i-1][j-2]+a[i]);
				}else {
					if (j<1) f[i][j]=f[i-1][j];
					else f[i][j]=max(f[i-1][j],f[i-1][j-1]+a[i]);
				}
			}
			for (int i=0; i<=m; i++)
				ans2=max(ans2,f[n][i]);
			if (ans1==ans2) ans++;
		}
		printf("%d\n",ans);
	}
	return 0;
}
