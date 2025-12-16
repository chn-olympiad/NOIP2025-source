#include<bits/stdc++.h>
using namespace std;
namespace MYQ{
	int t,n,m,a[5001],ans,p[5001],ny[5001],a2[5001];
	const int mo=998244353;
	inline bool cmp(int x,int y){
		return x>y;
	}
	inline int C(int x,int y){
		if(x<y||y<0)
			return 0;
		return 1ll*p[x]*ny[y]%mo*ny[x-y]%mo;
	}
	inline int mi(int x,int y){
		int re=1;
		while(y>0){
			if(y&1)
				re=1ll*re*x%mo;
			y>>=1;
			x=1ll*x*x%mo;
		}
		return re;
	}
	inline int cl(int x,int y){
		if(x*2+y<m-2||x>m-2)
			return 0;
		return C(x+y,m-2-x);
	}
	int main(){
		scanf("%*d%d",&t);
		n=5000;
		p[0]=1;
		for(int i=1;i<=n;i++)
			p[i]=1ll*p[i-1]*i%mo;
		ny[n]=mi(p[n],mo-2);
		for(int i=n-1;i>=0;i--)
			ny[i]=1ll*ny[i+1]*(i+1)%mo;
		a2[0]=1;
		for(int i=1;i<=n;i++)
			a2[i]=2ll*a2[i-1]%mo;
		while(t--){
			scanf("%d%d",&n,&m);
			ans=a2[n];
			for(int i=1;i<=n;i++)
				scanf("%d",&a[i]);
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<=n;i++)
				for(int j=i+1,k=n;j<=n&&a[j]*2>a[i];j++){
					if(a[j]>=a[i])
						continue;
					while(a[k]+a[j]<a[i])
						k--;
					ans=(ans-1ll*cl(i-1,j-i-1)*a2[n-k])%mo;
					ans<0?ans+=mo:0;
				}
			printf("%d\n",ans);
		}
		return 0;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	MYQ::main();
	return 0;
}
