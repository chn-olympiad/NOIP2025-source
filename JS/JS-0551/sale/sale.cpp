#include <bits/stdc++.h>
#define INF 1000000000
#define LINF 1000000000000000000
#define mod 998244353
#define F first
#define S second
#define ll long long
#define N 5010
using namespace std;
int n,m,a[N],C[N][N],pw2[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int _,T;
	pw2[0]=1;
	for(int i=1;i<N;i++) pw2[i]=(2ll*pw2[i-1])%mod;
	for(int i=0;i<N;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	scanf("%d%d",&_,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++) scanf("%d",&a[i]);
		sort(a,a+n);reverse(a,a+n);
		int ans=0;
		for(int i=0;i<n;i++) for(int y=0,k=0;y<i;y++) if(a[y]>a[i]&&a[y]<a[i]*2){
			int v=0;
			if(m-2-y<i&&m-2-y>=0) v=C[i-1][m-2-y];
			while(k<n&&a[y]<=a[i]+a[k]) k++;
			ans=(1ll*ans+1ll*v*pw2[n-k])%mod;
		}
		ans=(pw2[n]+mod-ans)%mod;
		printf("%d\n",ans);
	}
	return 0;
}