#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
long long c,T,n,m,a[N],Mod=998244353;
long long f[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		memset(f,0,sizeof(f));
		f[1]=2;
		for(int i=2;i<=n;i++)
		{
			if(a[i-1]*2>=a[i]) f[i]=(f[i-1]/2+f[i-1])%Mod;
			else f[i]=f[i-1]*2%Mod;
		}
		printf("%lld\n",f[n]);
	}
	return 0;
}
