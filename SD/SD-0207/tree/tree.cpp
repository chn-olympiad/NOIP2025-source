/*
十重告别
在没有十全十美的第十年，献给曾路过此处的你

我曾经将心愿  都视为圭臬
世界随意地踩踏  只留不屑
重复了一千遍  最初的心愿
只换来  一万种可笑的误解

原谅我  将主角辞演
太呕心沥血  就会成为绝世丑角
我放飞一只破茧新生的蝴蝶
不管它会在哪里蜕变

庄周晓梦  如她对我的幻想投射
她非鱼亦非我  安知我苦与乐

我是她具见的悲观  浸透恨与自责
也是她捏造的美梦  对爱苍白描摹
我是她所想锚定的那个起点
孤独伶仃的避难所
或向死而生的象征

突破第四面墙的阻挡  不需再面对断壁残垣
爬出那无尽黑暗深渊  足以让乌合之众胆怯 
告别或是全新的起点  全在他人的观点
自救之人不必折返
施以多余慰藉


因为是新歌所以词背的不熟
感觉好多地方都背错了qwq 
*/
#include<bits/stdc++.h>
using namespace std;
const long long mod1=998244353;
const long long mod2=1000000007;
const long long inf=0x3f3f3f3f3f3f3f3f;
struct node{
	vector<long long>son;
	long long fa,hson;
	long long siz;
	long long val;
}dot[8011];
long long t;
long long n,m;

void init();
void domemset();
long long read();
void write(long long x);

void dfsinit(long long x)
{
	dot[x].siz=1;
	for(int i=0;i<dot[x].son.size();i++)
	{
		long long v=dot[x].son[i];
		dfsinit(v);
		dot[x].siz+=dot[v].siz;
		if(dot[v].siz>dot[dot[x].hson].siz)
			dot[x].hson=v;
	}
	return ;
}

long long qwq[21];
long long ffind(long long x)
{
	qwq[dot[x].val]++;
	for(int i=0;i<dot[x].son.size();i++)
		ffind(dot[x].son[i]);
	for(int i=0;i<=n;i++)
		if(qwq[i]==0)
			return i;
}
long long check()
{
//	for(int i=1;i<=n;i++)
//		cout<<dot[i].val<<" ";
//	cout<<endl;
	long long sum=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=n;j++)
			qwq[j]=0;
		sum+=ffind(i);
	}
	return sum;
}
long long dfs(long long x)
{
	if(x==n+1)
		return check();
	long long sum=0;
	for(int i=0;i<n;i++)
		dot[x].val=i,sum=max(sum,dfs(x+1));
	return sum;
}

void fun()
{
	domemset();
	n=read();m=read();
	for(int i=2;i<=n;i++)
		dot[i].fa=read(),dot[dot[i].fa].son.push_back(i);
	dfsinit(1);
	if(n<=13)
	{
		write(dfs(1));putchar('\n');
		return ;
	}
	if(m<=2)
	{
		if(m==1)
		{
			write(n+1),putchar('\n');
			return ;
		}
		long long sum=0,ans=0;
		for(int i=1;i<=n;i++)
		{
			if(dot[i].fa==1)
				sum=max(sum,dot[i].siz),ans=ans+dot[i].siz+1;
			if(dot[i].fa==1&&dot[i].siz==1)
				ans--;
		}
		write(ans+sum+1),putchar('\n');
		return ;
	}
	return ;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(NULL));
	init();
	t=read();
	for(int i=1;i<=t;i++)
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
	for(int i=1;i<=n;i++)
		dot[i].siz=dot[i].val=dot[i].fa=dot[i].hson=0,dot[i].son.clear();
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
