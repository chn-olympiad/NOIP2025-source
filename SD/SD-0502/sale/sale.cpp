#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
long long maxs,cnt;
struct candy{
	int a;//原价
	int w;
	double xing;//性价比 
}b[5005],d[5005];
bool cmp(candy x,candy y)
{
	if(x.xing!=y.xing)return x.xing>y.xing;
	else return x.a>y.a;
}
void dfs1(int x,int left,long long price)//求最大值 
{
	if(left==0||x==n+1)
	{
		maxs=max(maxs,price);
		return;
	}
	else
	{
		if(left>=b[x].w)dfs1(x+1,left-b[x].w,price+b[x].a);
		dfs1(x+1,left,price);
	}
}
void dfs2(int x)
{
	if(x==n+1)
	{
		maxs=0;
		dfs1(1,m,0);
		for(int i=1;i<=n;i++)
		{
			d[i].xing=b[i].xing;
			d[i].a=b[i].a;
			d[i].w=b[i].w;
		}
		sort(d+1,d+1+n,cmp);
		int k=m;
		long long price=0;
		for(int i=1;i<=n;i++)
		{
			if(d[i].w<=k)
			{
				k-=d[i].w;
				price+=d[i].a;
			}
		}
		if(price==maxs)cnt++;
		return;
	}
	else
	{
		b[x].w=1;b[x].xing=double(b[x].a);dfs2(x+1);
		b[x].w=2;b[x].xing=double(b[x].a)/2;dfs2(x+1);
	}
}
void solveA()
{
	cnt=1;
	for(int i=1;i<=n;i++)
	{
		cnt*=2;
		cnt%=998244353;
	}
	printf("%d\n",cnt);
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&b[i].a);
		}
		if(c==18)solveA();
		else
		{
			cnt=0;
			dfs2(1);
			cout<<cnt<<endl;
		}
	}
	
	return 0;
}
