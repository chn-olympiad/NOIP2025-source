#include <bits/stdc++.h>
using namespace std;
const int N=5005;
#define ll long long
ll T,n,c,m,a[N],w[N],f[10005];
struct node{
	double v;
	int q;
}d[N];
bool cmp(node x,node y){
	if (x.v!=y.v)
		return x.v>y.v;
	if (a[x.q]!=a[y.q])
		return a[x.q]>a[y.q];
	return x.q<y.q;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld",&c);
	scanf("%lld",&T);
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;++i)
			scanf("%lld",&a[i]);
			ll cnt=0;
			ll k=1;
			for (int i=1;i<=n;++i)
				k*=2;
			for (int i=1;i<=k;++i){
				memset(f,-0x3f,sizeof (f));
				for (int j=1;j<=n;++j){
					if ((1<<(j-1))&i)
						w[j]=2;
					else
						w[j]=1;
					d[j].v=1.0*a[j]/w[j];
					d[j].q=j;
				}
				sort(d+1,d+n+1,cmp);
				f[0]=0;
				for (int u=1;u<=n;++u)
					for (int j=m;j>=w[u];--j)
						f[j]=max(f[j],f[j-w[u]]+a[u]);
				ll sumn=m,ans=0;
				for (int j=1;j<=n;++j){
					if (sumn>=w[d[j].q])
						sumn-=w[d[j].q],ans+=a[d[j].q];
				}
				for (int u=0;u<m;++u)
					f[m]=max(f[m],f[u]);
				if (ans==f[m])
					++cnt;
			}
			printf("%lld\n",cnt);
	}
	return 0;
}