#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace IO
{
	char buf[1<<16],*p1=buf,*p2=buf,ibuf;
	#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,sizeof(buf),stdin)),p1==p2?EOF:*p1++)
	int rd(int x=0,int f=1)
	{
		for(;!isdigit(ibuf);ibuf=getchar())if(ibuf=='-')f=-1;
		for(;isdigit(ibuf);ibuf=getchar())x=x*10+(ibuf^48);
			return x*f;
	}
}
using IO::rd;
int a[100010];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=rd(),m=rd();
	int mi=2e9+7;
	for(int i=0;i<n;i++)a[i]=rd(),mi=min(mi,rd()+a[i]);
	int ans=m/mi*2;
	sort(a,a+n);
	for(int i=0;i<n;i++)m-=a[i],ans=max(ans,m/mi*2+i+1);
	printf("%lld\n",ans);
}