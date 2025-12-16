#include<bits/stdc++.h>
#define int long long
#define N 5005
using namespace std;
int ID,T;
int n,m;
int a[N],f[N][N<<1],h[N];
const int mod=998244353;
void sol(){
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	for(int i=0;i<=n;i++)
		for(int j=0;j<=m;j++)
			f[i][j]=0;
	f[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			if(j+1<=m) f[i][j+1]=(f[i][j+1]+f[i-1][j])%mod;
			else f[i][j]=(f[i][j]+f[i-1][j])%mod;
			if(j+2<=m) f[i][j+2]=(f[i][j+2]+f[i-1][j])%mod;
			else f[i][j]=(f[i][j]+f[i-1][j])%mod;
		}
	}
	h[0]=1;
	for(int i=1;i<=n;i++) h[i]=h[i-1]*2%mod;
	int ans=h[n],z=1;
	for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) z=0;
	if(z||m==2*n-1){
		printf("%lld\n",ans);
		return;
	}
	a[n+1]=0;
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n+1;j++){
			int o=0;
			for(int k=1;k<j;k++){
				if(i==k) continue;
				if(2*a[i]<=a[k]||a[i]+a[j]>=a[k]) continue;
				o++;
				if(m-2*o>=0){
					ans=(ans-f[k-o-(i<k)][m-2*o]*h[max(n-j,0ll)]%mod+mod)%mod;
				}
			}
		}
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&ID,&T);
	while(T--) sol();
	return 0;
}
