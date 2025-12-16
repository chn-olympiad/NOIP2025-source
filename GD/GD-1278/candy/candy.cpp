#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define ld long double

inline ll read()
{
	ll x=0,f=1;
	char ch=' ';
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while ('0'<=ch&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

const int maxn=1e5+10,maxm=1e7+10;

int n;
ll m,ans;

struct Candy
{
	ll x,y;
}c[maxn];

bool SubA=true,SubB=true;

bool cmpA(Candy a,Candy b)
{
	return a.x<b.x;
}

bool cmpB(Candy a,Candy b)
{
	if (a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
	else return a.x<b.x;
}

ll dp[2][maxm];
ll num[maxn],numans[maxn];

void dfs(ll nowcost,ll nowans,int thiscandy)
{
	if (thiscandy>n)
	{
		if (nowans>ans)
		{
			ans=nowans;
			for (int i=1;i<=n;i++)
			{
				numans[i]=num[i];
			}
		}
		return;
	}
	num[thiscandy]=0;
	dfs(nowcost,nowans,thiscandy+1);
	ll thiscost=0;
	for (int i=1;;i++)
	{
		if (i&1)
		{
			thiscost+=c[thiscandy].x;
		}
		else
		{
			thiscost+=c[thiscandy].y;
		}
		if (nowcost+thiscost<=m)
		{
			num[thiscandy]=i;
			dfs(nowcost+thiscost,nowans+i,thiscandy+1);
		}
		else break;
	}
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();m=read();
	for (int i=1;i<=n;i++)
	{
		c[i].x=read();
		c[i].y=read();
		if (c[i].x!=c[i].y) SubA=false;
		if (c[i].x<c[i].y) SubB=false;
	}
	sort(c+1,c+n+1,cmpB);
	if (n<=10&&m<=10)
	{
		dfs(0,0,1);
	}
	else if (n*m<=5e8)
	{
		for (int i=1;i<=n;i++)
		{
			for (int j=0;j<=m;j++)
			{
				for (int k=0;;k++)
				{
					ll cost=ceil(k/2.0)*c[i].x+floor(k/2.0)*c[i].y;
					if (j<cost) break;
					dp[i&1][j]=max(dp[i&1][j],dp[!(i&1)][j-cost]+k);
				}
			}
		}
		for (int j=0;j<=m;j++) ans=max(ans,dp[n&1][j]);
	}
	else if (SubA)
	{
		ans=m/c[1].x;
	}
	else
	{
//		ll fir=m/(c[1].x+c[1].y);
//		ans+=fir*2;
//		m-=fir*(c[1].x+c[1].y);
//		if (m>c[1].x) ans++,m-=c[1].x;
		for (int i=1;i<=n;i++)
		{
			while (m)
			{
				if (m>c[i].x) m-=c[i].x,ans++;
				else break;
				if (m>c[i].y) m-=c[i].y,ans++;
				else break;
			}
		}
	}
	cout<<ans<<"\n";
	
	return 0;
}
