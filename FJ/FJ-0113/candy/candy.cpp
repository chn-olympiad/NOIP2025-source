#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
const int N=100010;
const long long INF=1e18;
long long n,a[N],b[N],c[N];
long long m,mn=INF,ans,now;
inline long long read()
{
	long long x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c^48);c=getchar();}
	return x*f;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read(),c[i]=a[i],mn=min(mn,a[i]+b[i]);
//	printf("mn=%lld\n",mn);
	sort(c+1,c+n+1);
	for(int i=0;i<=n;i++)
	{
		now+=c[i];
		ans=max(ans,i+1ll*(m-now)/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
