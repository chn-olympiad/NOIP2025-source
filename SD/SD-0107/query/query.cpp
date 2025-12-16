#include<cstdio>//1-3 15pts + 6-7 10pts=25pts
#include<queue>
#include<algorithm>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<ll,int> pii;
const int N=5e4+5;
const int M=3e3+5;
int n,q,a[N];
ll dp[M][M],val[N],qu[N][2];
priority_queue<pii> qa;
int read()
{
	int res,f=1;
	char ch;
	while((ch=getchar())<'0'||ch>'9')
	if(ch=='-')
	f=-1;
	res=ch^48;
	while((ch=getchar())>='0'&&ch<='9')
	res=(res<<1)+(res<<3)+(ch^48);
	return res*f;
}
void solve1()
{
	int i,len,x,y,hd,tl;
	ll mx,sum;
	ull ans=0;
	for(len=1;len<=n;len++)
	{
		hd=1;tl=0;
		for(i=1,sum=0;i<=len;i++)
		sum+=a[i];
		dp[1][len]=sum;
		qu[++tl][0]=sum;qu[tl][1]=1;
		for(i=2;i<=n;i++)
		{
			if(i+len-1<=n)
			{
				sum+=a[i+len-1]-a[i-1];
				while(hd<=tl&&qu[tl][0]<=sum)
				tl--;
				qu[++tl][0]=sum;qu[tl][1]=i;
			}
			while(hd<=tl&&i>qu[hd][1]+len-1)
			hd++;
			dp[i][len]=qu[hd][0];
		}
	}
	while(q--)
	{
		x=read();y=read();ans=0;
		for(i=1;i<=n;i++)
		{
			mx=-1e18;
			for(len=x;len<=y;len++)
			mx=max(mx,dp[i][len]);
			ans^=mx*i;
		}
		printf("%llu\n",ans);
	}
}
void solve2()
{
	int i,x,hd,tl;
	ll sum;
	ull ans=0;
	while(q--)
	{
		x=read();x=read();ans=0;hd=1;tl=0;
		for(i=1,sum=0;i<=x;i++)
		sum+=a[i];
		ans^=sum;//i=1
		qu[++tl][0]=sum;qu[tl][1]=1;
		for(i=2;i<=n;i++)
		{
			if(i+x-1<=n)
			{
				sum+=a[i+x-1]-a[i-1];
				while(hd<=tl&&qu[tl][0]<=sum)
				tl--;
				qu[++tl][0]=sum;qu[tl][1]=i;
			}
			while(hd<=tl&&i>qu[hd][1]+x-1)
			hd++;
			ans^=(ull)i*qu[hd][0];
		}
		printf("%llu\n",ans);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int i;
	n=read();
	for(i=1;i<=n;i++)
	a[i]=read();
	q=read();
	if(n<=3000)
	solve1();
	else
	solve2();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
如何想其实并不重要，只是自作多情罢了
人生的路有很多，不必拘泥于 OI，不必因过去付出了许多但没有取得目标而遗憾，
不必为他人话语所动摇反悔，因为过去的已经过去了，我并无遗憾 
六年 OI 生活谢幕，我们大学再见，敬青春。 
2025.11.29 12:55
*/ 
