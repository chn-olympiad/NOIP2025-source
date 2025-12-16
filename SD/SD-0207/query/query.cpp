/*
Never gonna give you up
:D
freopen("qeury.in","r",stdin);
freopen("query.out","r",stdout);
freopen("query.ans","w",stdout);
freopeb("query.in","r",stdin);
//freopen("query.in","r",stdin);
freeopen("query.out","w",stdout);
freopen("query4.out","w",stdout); 
ccf
rp++
Genshin Impact
phigros
void slove()

Kards

回家第一件事，打卡卡兹jjc
150金币一次，我非常癫狂
德国主国  法国盟国  三张撤退坦克
还有俯冲懵逼哥
谁能如何我
正在寻找敌人
**完蛋
是**的美芬
起手131伏击  这把也许有的办  希望对面手牌烂

什么T26,466 还有蓝灰师
硬头皮交换撑后期  我还有俾斯麦兜底
什么惩戒逃离斩杀线  **的激怒
**的美芬  **的冰岛人

1939工作室  快让美芬414
不然我就曼哈顿  你的工作室
（剩下的没时间了awa 
*/
#include<bits/stdc++.h>
using namespace std;
const long long mod1=998244353;
const long long mod2=1000000007;
const long long inf=0x3f3f3f3f3f3f3f3f;
long long n,m;
long long a[50011];
long long s[50011];
long long sum[50011][33];
int sum1[3011][3011];

void init();
void domemset();
long long read();
void write(long long x);


void fun()
{
	domemset();
	n=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),s[i]=s[i-1]+a[i];
	if(n<=3000)
	{
		for(int x=1;x<=n;x++)
			for(int i=1;i<=n;i++)
			{
				sum1[i][x]=-inf;
				for(int j=max(1,-x+i+1);j<=i&&j+x-1<=n;j++)
					sum1[i][x]=max(1ll*sum1[i][x],s[j+x-1]-s[j-1]);
			}
	}
	for(int x=1;x<=32;x++)
		for(int i=1;i<=n;i++)
		{
			sum[i][x]=-inf;
			for(int j=max(1,-x+i+1);j<=i&&j+x-1<=n;j++)
				sum[i][x]=max(sum[i][x],s[j+x-1]-s[j-1]);
		}
	m=read();
	for(int qwq=1;qwq<=m;qwq++)
	{
		long long x=read(),y=read();
		if(y<=32)
		{
			unsigned long long ans=0;
			for(int i=1;i<=n;i++)
			{
				long long tmp=-inf;
				for(int j=x;j<=y;j++)
					tmp=max(tmp,sum[i][j]);
				ans=ans^(1ull*(i*tmp));
			}
			cout<<ans;putchar('\n');
		}
		else if(n<=3000)
		{
			unsigned long long ans=0;
			for(int i=1;i<=n;i++)
			{
				long long tmp=-inf;
				for(int j=x;j<=y;j++)
					tmp=max(tmp,1ll*sum1[i][j]);
				ans=ans^(1ull*(i*tmp));
			}
			cout<<ans;putchar('\n');
		}
	}
	return ;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(NULL));
	init();
//	t=read();
//	for(int i=1;i<=t;i++)
//	while(1)
		fun();
	return 0;
}


void init()
{

	return ;
}
void domemset()
{

	return ;
}
long long read()
{
	long long x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^'0');
		ch=getchar();
	}
	return x*f;
}
void write(long long x)
{
	if(x<0)
		putchar('-'),x=-x;
	if(x>=10)
		write(x/10);
	putchar((x%10)^'0');
	return ;
}

