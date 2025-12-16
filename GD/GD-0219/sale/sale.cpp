#include<bits/stdc++.h>
#define LL long long
#define mod 998244353
#define N 5005
using namespace std;
int c,T,n,m,a[N];
int id[N];LL f[N<<1],p[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i(1);i<=n;++i)
			scanf("%d",&a[i]);
		if(c==16||c==18){
			LL ans(1);
			for(int i(1);i<=n;++i)
				ans=ans*2%mod;
			printf("%lld\n",ans);
		}
		else if(c==17){
			LL ans(1);
			for(int i(1);i<=n;++i)
				ans=ans*2%mod;
			sort(a+1,a+1+n);
			if(a[1]!=a[2]&&a[1]*2>a[2]) --ans;
			printf("%lld\n",ans);
		}
		else if(c==7||c==8||c==9||c==14||c==15){
			p[0]=1;for(int i(1);i<=n;++i) p[i]=p[i-1]*2%mod;
			LL ans(p[n-1]);
			sort(a+1,a+1+n);
			for(int i(1);i<=n-2;++i){
				for(int j(i+1);j<=n-1;++j){
					if(a[i]+a[j]>a[n]){
						if(a[n]<a[j]*2)
							ans=(ans+p[i-1])%mod;
					}
					else if(a[i]+a[j]<a[n]){
						if(a[n]>=a[j]*2)
							ans=(ans+p[i-1])%mod;
					}
					else{
						if(a[n]<a[j]*2||a[n]>=a[j]*2)
							ans=(ans+p[i-1])%mod;
					}
				}
			}
			for(int i(1);i<=n-1;++i)
				if(a[n]>=a[i]*2) ans=(ans+1)%mod;
			printf("%lld\n",ans+1);
		}
		else if(c<=5){
			LL ans(0);
			for(int i(1);i<=n;++i) id[i]=i;
			for(int S(0);S<(1<<n);++S){
				fill(f,f+1+m,0);
				for(int i(1);i<=n;++i){
					int v((S>>(i-1)&1)+1);
					for(int j(m);j>=v;--j)
						f[j]=max(f[j],f[j-v]+a[i]);
				}
				sort(id+1,id+1+n,[&](int x,int y){
					if(a[x]*((S>>(y-1)&1)+1)!=a[y]*((S>>(x-1)&1)+1))
						return a[x]*((S>>(y-1)&1)+1)>a[y]*((S>>(x-1)&1)+1);
					return a[x]>a[y];
				});
				LL ret(0),cst(0);
				for(int i(1);i<=n;++i){
					int v((S>>(id[i]-1)&1)+1);
					if(cst+v<=m) ret+=a[id[i]],cst+=v;
				}
				if(ret==f[m]) ++ans;
			}
			printf("%lld\n",ans);
		}
		else{
			p[0]=1;for(int i(1);i<=n;++i) p[i]=p[i-1]*2%mod;
			LL ans(0);
			for(int i(0);i<=min(n,m);++i) ans=(ans+p[n-i])%mod;
			printf("%lld\n",ans);
		}
	}
	return 0;
}
