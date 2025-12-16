//重新出发吗huh
//更渴望未来
//以往这少年懂爱吗
//仿佛不够 

#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=5e5+7;
const int INF=1e9+7;
int n,a[N],q,l,r,sum[N],ans[N];

void write(__int128 num)
{
	if(num<0)putchar('-'),num=-num;
	if(num<9)putchar(num+'0');
	else write(num/10),putchar(num%10+'0');
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	while(q--)
	{
		for(int i=1;i<=n;i++)ans[i]=-INF;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n-l+1;i++)
		{
			for(int j=i+l-1;j<=min(n,i+r-1);j++)
			{
				for(int k=i;k<=j;k++)ans[k]=max(ans[k],sum[j]-sum[i-1]);
			}
		}
		__int128 an=0,mod=1;
		for(int i=1;i<=64;i++)mod*=2;
		for(int i=1;i<=n;i++)an=an^(((ull)i%mod*(ull)ans[i]%mod)%mod);
		write(an);
		puts("");
	}
	return 0;
}
