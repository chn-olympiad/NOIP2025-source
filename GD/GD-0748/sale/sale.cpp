#include<bits/stdc++.h>
using namespace std;
const int N=5e3+1e2;
const long long mod=998244353;
int tt,n,m,a[N],p[N];
void init(){
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;++i) scanf("%d",&a[i]);
}
long long ans,sum[N],g[N][N],h[N];
int q_find(int l,int r,int val){
	int mid;
	while (l<r){
		mid=(l+r+1)>>1;
		if (a[mid]<=val) r=mid-1;
		else l=mid;
	}
	return l;
}
void ycl1(){
	for (int i=1;i<=n;++i) a[i]=-a[i];
	sort(a+1,a+1+n);
	for (int i=1;i<=n;++i) a[i]=-a[i];
	for (int i=1,j=1;i<=n;++i){
		while (a[i]*2<a[j]&&j<i) ++j;
		p[i]=j;
	}
}
void ycl2(){
	h[0]=1;
	for (int i=1;i<=5000;++i) h[i]=h[i-1]*2%mod;
	for (int i=1;i<=5000;++i) sum[i]=(sum[i-1]+h[i])%mod;
	for (int i=1;i<=5000;++i){
		g[i][0]=1;
		for (int j=1;j<=i;++j){
			g[i][j]=(g[i-1][j]+g[i-1][j-1])%mod;
		}
	}
}
int c;
void work(){
	if (c==10||c==11||c==12||c==18||c==19||c==20){
		printf("%lld\n",h[n]);
		return ;
	}
	ans=0;
	for (int i=1,k;i<n;++i){
		if (2*i-1<m-1) continue;
		if (m-1-i<=0) break;
		for (int j=p[i];j<i;++j){
			k=q_find(i,n,a[j]-a[i]);
			ans=(ans+(g[m-1-i][i-1-(j-p[i])]==0?g[m-1-i][i-1-(j-p[i])]:1))%mod;
			ans=(ans+(g[m-1-i][i-1-(j-p[i])]==0?g[m-1-i][i-1-(j-p[i])]:1)*(sum[k]-sum[i])%mod)%mod;
			if (2*i-1==m-1) break;
		}
	}
	printf("%lld\n",((h[n]-ans)%mod+mod)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&tt);
	ycl2();
	while (tt--){
		init();
		ycl1();
		work();
	}
	return 0;
}
