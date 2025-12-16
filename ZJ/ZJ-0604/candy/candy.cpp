#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+10;
int n,cnt,k[2],a[N],b[N];
long long m,ans,mn=1e18;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i],&b[i]);
		if(mn>a[i]+b[i])
		{
			mn=1ll*a[i]+b[i];
			k[0]=a[i];k[1]=b[i];
		}
	}
	ans=ans+m/mn*2;
	m%=mn;
	sort(a+1,a+n+1);
	long long tmp=ans;
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i])
		{
			m-=a[i];
			tmp++;
		}
		else
		{
			while(m<a[i])
			{
				++cnt;
				cnt=cnt&1;
				m+=k[cnt];
				tmp--;
			}
			m-=a[i];
			tmp++;
		}
		ans=max(ans,tmp);
	}
	printf("%lld",ans);
	return 0;
}
//chzx_lfw AK IOI!!!!!
