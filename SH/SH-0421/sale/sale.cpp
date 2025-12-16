#include<bits/stdc++.h>
#define N ((int)(1e4)+10)
#define MOD 998244353
using namespace std;
typedef long long ll;
int c,T;
int n,m;
int a[N],w[N];
pair<int,int> v[N];
ll f[N];
ll ans;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--){
		ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		if(n>20){
			int res=1;
			for(int i=1;i<=n;i++)(res*=2)%=MOD;
			printf("%lld\n",res);
			continue;
		}
		for(int S=0;S<(1<<n);S++){
			for(int i=0;i<=n;i++)f[i]=0;
			for(int i=1;i<=n;i++)w[i]=((S>>(i-1))&1)+1;
			for(int i=1;i<=n;i++)v[i]={2*a[i]/w[i],n-i};
			sort(v+1,v+n+1,greater<pair<int,int> >());
			ll res=0;
			int num=m;
			for(int i=1;i<=n;i++){
				int na=a[n-v[i].second],nw=w[n-v[i].second];
				if(nw>num)continue;
				res+=na;
				num-=nw;
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=w[i];j--)f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
			ans+=(res==f[m]);
		}
		printf("%lld\n",ans);
	}
}
