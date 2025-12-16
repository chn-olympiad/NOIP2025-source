#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define N 100005
using namespace std;
int read()
{
	char c=getchar();int x=0,fl=1;
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-'){fl=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*fl;
}
int x[N],y[N],n,m;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	int minn=inf;
	for(int i=1;i<=n;i++)
	{
		x[i]=read();
		y[i]=read();
		minn=min(minn,x[i]+y[i]);
	}
	int ans=(m/minn)*2;
	sort(x+1,x+1+n);
	int sum=m;
	for(int i=1;i<=n;i++)
	{
		sum-=x[i];
		ans=max(ans,(sum/minn)*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}
