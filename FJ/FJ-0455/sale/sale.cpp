#include<bits/stdc++.h>
namespace Sol{
	const int p=998244353;
	using l=unsigned long long;
	int t,n,m,i=1,j,k,s,a[5050],f[5050],g[5050],h[5050];
	int c(int n,int m){return m<0||n<m?0:l(f[n])*g[m]%p*g[n-m]%p;}
	void M(){
		for(*f=*g=*h=f[1]=g[1]=1;h[i]=(h[i-1]<<1)%p,++i^5010;g[i]=l(p-p/i)*g[p%i]%p)f[i]=l(i)*f[i-1]%p;
		for(i=2;++i^5010;g[i]=l(g[i])*g[i-1]%p);
		for(scanf("%*d%d",&t);t--;printf("%d\n",s)){
			for(i=0,scanf("%d%d",&n,&m);i^n;scanf("%d",++i+a));
			for(s=h[n],std::sort(a+1,a+n+1);i;--i)
				for(j=k=std::upper_bound(a+1,a+n+1,a[i]>>1)-a;j^i;a[j]+a[k]<a[i]?s=(s+l(p-h[k])*c(n-j-1,m-n+i-2))%p:0,++j)
					for(;k&&a[j]+a[k]>=a[i];--k);
		}
	}
}
int main(){return freopen("sale.in","r",stdin),freopen("sale.out","w",stdout),Sol::M(),0;}
