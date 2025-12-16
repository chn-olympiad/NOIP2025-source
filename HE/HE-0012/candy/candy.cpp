#include<bits/stdc++.h>
#define ll long long
#define int long long
// 注意开 ll！！！ 
const int inf=2e9+19;
using namespace std;
void read(int &x)
{
	x=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=(x*10)+(c-'0'),c=getchar();
	x*=f;
}
void readll(ll &x)
{
	x=0;
	ll f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=(x*10)+(c-'0'),c=getchar();
	x*=f;
}


const int QAQ=110000;
int cnt;
struct xxx {int x,y,id;} d[QAQ],ke[QAQ];
int xin[QAQ];
int n;
bool nw[QAQ];
ll m,da,cs;
bool cmp(xxx a,xxx b)
{
	return a.x<b.x;
}
int mi=inf,wei=0;
int pao1()
{
	m=cs;
	for(int i=1;i<=n;i++) nw[i]=0;
	cnt=0;
	int ans=0;
	for(int i=1;i<=n;i++)
		if(d[i].x*2<=mi)
			ke[++cnt]=d[i];
	
	sort(ke+1,ke+cnt+1,cmp);
	
	for(int i=1;i<=cnt;i++)
	{
		if(m>=ke[i].x)
		{
			m-=ke[i].x;
			ans++;
			nw[ke[i].id]^=1;
		}
	}
	
	ll cab=m/mi;
	m-=(ll)cab*mi;
	ans+=cab*2;
	
	for(int i=1;i<=n;i++)
	{
		if(nw[i]==0) xin[i]=d[i].x;
		else xin[i]=d[i].y;
	}
	sort(xin+1,xin+n+1);
	for(int i=1;i<=n;i++)
	{
		if(m>=xin[i])
		{
			m-=xin[i];
			ans++;
		}
	}
	return ans;
}
int pao2()
{
	m=cs;
	for(int i=1;i<=n;i++) nw[i]=0;
	cnt=0;
	int ans=0;
	for(int i=1;i<=n;i++)
		if(d[i].x*2<=mi)
			ke[++cnt]=d[i];
	
	sort(ke+1,ke+cnt+1,cmp);
	
	for(int i=1;i<=cnt;i++)
	{
		if(m>=ke[i].x)
		{
			m-=ke[i].x;
			ans++;
			nw[ke[i].id]^=1;
		}
	}
	
	ll cab=m/mi;
	if(cab<=0) return 0;
	cab--;
	m-=(ll)cab*mi;
	ans+=cab*2;
	
	if(nw[wei]==0)
	{
		if(m>=d[wei].x)
		{
			m-=d[wei].x;
			ans++;
		}
	}
	else
	{
		if(m>=d[wei].y)
		{
			m-=d[wei].y;
			ans++;
		}
	}
	
	for(int i=1;i<=n;i++)
	{
		if(nw[i]==0) xin[i]=d[i].x;
		else xin[i]=d[i].y;
	}
	sort(xin+1,xin+n+1);
	for(int i=1;i<=n;i++)
	{
		if(m>=xin[i])
		{
			m-=xin[i];
			ans++;
		}
	}
	return ans;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),readll(m);
	cs=m;
	for(int i=1;i<=n;i++) read(d[i].x),read(d[i].y),d[i].id=i;
	for(int i=1;i<=n;i++)
		if(d[i].x+d[i].y<mi)
			mi=d[i].x+d[i].y,wei=i;
	
//	cout<<pao1()<<" "<<pao2()<<'\n';
	
	da=max(da,pao1());
	da=max(da,pao2());
//	da=max(da,pao3());
	
	
	printf("%lld",da);
	return 0;
}
/*
2 900
1000 500
900 1000





2 10
4 1
3 3


3 15
1 7
2 3
3 1


总体积为 V，有 n 种物品的背包问题。 
每种物品第一次购买花费 x，第二次购买花费 y，第三次 x，第四次 y。 
所有物品的价值都是 1。

那么贪心地买体积最小的肯定是对的。

但是我们思考如果 y 很小，x 略大的情况。

这时我们发现最优策略肯定是只有一个物品可以买超过一次。

我们直接找 (x+y) 最小的去疯狂买，然后把剩下的 x<(x+y)/2 的买了。
 

考虑一下细节？
如果取一个，那么我们肯定是取 x 最小的，这个是可以处理的。 
如果提前取 x 小的时候取到了 wei 要处理一下。 



*/
