#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
const int N=5010;
int n,m;
int c,T;
int a[N],w[N],ans,b[N],f[15][25];
bool cmp(int x,int y){
	if(a[x]*2/w[x]!=a[y]*2/w[y]) return a[x]*2/w[x]>a[y]*2/w[y];
	if(a[x]!=a[y]) return a[x]>a[y];
	return x<y;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)
			b[i]=i;
		sort(b+1,b+n+1,cmp);
		int ans1=0,m1=m;
		for(int i=1;i<=n;i++)
			if(m1>=w[b[i]])
				m1-=w[b[i]],ans1+=a[b[i]];
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
				f[i][j]=0;
		int ans2=0;
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=w[i]) f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
			}
		for(int i=1;i<=m;i++)
			ans2=max(ans2,f[n][m]);
		if(ans1==ans2) ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

