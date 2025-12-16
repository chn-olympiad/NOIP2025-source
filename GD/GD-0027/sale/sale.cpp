#include<cstdio>
#include<algorithm>
using namespace std;
const unsigned long long mod=998244353;
unsigned long long T,I,i,j,k,n,m,a[5050],p2[5050],c[5050][5050],ans,ww;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%*d%llu",&T);
	p2[0]=1;
	for(i=1;i<=5000;i++)
	p2[i]=p2[i-1]*2%mod;
	for(i=0;i<=5000;i++)
	c[i][0]=1;
	for(i=1;i<=5000;i++)
	for(j=1;j<=i;j++)
	c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	for(I=1;I<=T;I++)
	{
		scanf("%llu%llu",&n,&m);
		for(i=1;i<=n;i++)
		scanf("%llu",&a[i]);
		sort(a+1,a+n+1,[](unsigned long long a,unsigned long long b)->bool{return a>b;});
		ans=p2[n];
		for(i=1;i<=n;i++)
		if(m<i+1)
		break;
		else
		{
			k=n+1;
			for(j=i+1;j<=n;j++)
			if(a[j]*2<=a[i])
			break;
			else if(a[j]<a[i]&&j-2>=m-i-1)
			{
				while(a[k-1]+a[j]<a[i])
				k--;
				ans=(ans-p2[n+1-k]*c[j-2][m-i-1]%mod+mod)%mod;
			}
		}
		printf("%llu\n",ans);
	}
	return 0; 
}
//!noip@Nov29,2025:dream
//expected 100 pts
