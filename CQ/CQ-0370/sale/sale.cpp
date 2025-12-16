#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,T,n,m,ans,a[1000010],d[1000010];
struct node{
	long long yj,w,id;
}t[1000010];
long long cmp(node x,node y)
{
	if(x.yj*y.w==y.yj*x.w)
	{
		if(x.yj==y.yj)
		{
			return x.id<y.id;
		}
		else
		{
			return x.yj>y.yj;
		}
	}
	else
	{
		return x.yj*y.w>y.yj*x.w;
	}
}
void dfs(long long k)
{
	if(k==n+1)
	{
		long long tp=m,id=0;
		for(int i=1;i<=n;i++)
		{
			t[i]={a[i],d[i],i};
		}
		sort(t+1,t+n+1,cmp);
		while(tp>=2)
		{
			tp-=t[++id].w;
		}
		if(tp&&t[id].w==1)
		{
			long long wz=0,wz2=0;
			for(int i=id+1;i<=n;i++)
			{
				if(t[i].w==1)
				{
					wz=i;break;
				}
			}
			for(int i=id+1;i<=n;i++)
			{
				if(t[i].w==2)
				{
					wz2=i;break;
				}
			}
			if(wz2==0) return ;
			if(wz==0)
			{
				if(t[wz2].yj>t[id].yj)
				{
					ans--;
				}
			}
			else
			{
				if(t[wz].yj+t[id].yj<t[wz2].yj)
				{
					ans--;
				}
			}
		}
		return ;
	}
	d[k]=1;
	dfs(k+1);
	d[k]=2;
	dfs(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		ans=1;
		for(int i=1;i<=n;i++)
		{
			ans=ans*2;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
30min没想懂题目在考什么
1h没想懂题目在考什么

感觉做这道题就像一个造数据的人要hack掉某人的贪心错解一样

正难则反，考虑如何使小R不能获得最大原价

当且仅当他选择了1跳过2再选了个1但没有2大

或者他选择了2，但是没有后面两个1大

注意到第二种显然不可能，所以仅有可能是第一种情况

如何构造是个问题，首先只用考虑定价方案中总价格大于目前手持金额的钱，否则一定能取到最大金额（因为可以取完） 

然后就倒闭了

0 1
3 2
1 3 5
*/ 
