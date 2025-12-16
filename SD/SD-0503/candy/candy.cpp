#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10;
ll n,m;
int A=1;
ll ans;
struct node
{
	ll x,y,op,now;
}p[N];
struct edge
{
	ll a,b,op,id;
	bool operator<(const edge &other) const
	{
		return a>other.a;
	}
};
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll mi=1e18,sum=1e18;
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++)
	{
		scanf("%lld%lld",&p[i].x,&p[i].y);
		p[i].op=i;
		p[i].now=1;
		if(p[i].x!=p[i].y) A=0;
		mi=min(p[i].x,mi);
		sum=min(sum,p[i].x+p[i].y);
	}
	if(A)
	{
		printf("%lld\n",m/mi);
	}
	else
	{
		priority_queue<edge> q;
		for(ll i=1;i<=n;i++)
		{
			q.push({p[i].x,p[i].y,p[i].op,p[i].now});
		}
		while(m && (ll)q.size()>1ll)
		{
			edge t=q.top();q.pop();
			ll a=t.a,b=t.b,op=t.op,id=t.id;
			
			edge tt=q.top();q.pop();
			ll a_1=tt.a,b_1=tt.b,op_1=tt.op,id_1=tt.id;
			ll cost=a_1+a;
			if(cost>=sum)
			{
				break;
			}
			else
			{
				if(m-cost>=0)
				{
					ans+=2;
					m-=cost;
					q.push({b,a,op,3-id});
					q.push({b_1,a_1,op_1,3-id_1});
					p[op]={a,b,op,3-id};
					p[op_1]={a_1,b_1,op_1,3-id_1};
				}
				else break;
			}
		}
		ll temp=m/sum;
		ans+=2ll*temp;
		m-=temp*sum;
		ll num=1e18;
		for(ll i=1;i<=n;i++)
		{
			if(p[i].now==1)
			{
				num=min(num,p[i].x);
			}
			else
			{
				num=min(num,p[i].y);
			}
		}
		if(m-num>=0) ans++;
		printf("%lld\n",ans);
	}
	return 0;
}
/*
首先一种贪心的策略就是我直接谁价格少我买谁
因为是价格是轮流的，所以看着好像没有什么问题
上面的贪心是不对的，样例一就可以卡掉

我的贪心需要把它的第二个价格考虑进去
观察到两个价格的和是固定不变的
能否按照和来排序
想到这样一个思路： 
找到和最小的 
然后再按照目前的第一个价格从小到大排序，只要最小的两个和小于最小和，就先买这个，知道找不到了
就疯狂买这个和最小的
这个贪心策略会不会因为钱数被卡呢
就是第一个价格比其它的都大，但和最小，按照这样贪还需要考虑剩下的钱；
这样的话剩下的钱是否最多只可以买一颗 
是 
和最小也要参与一开始那一步

先打性质分：
对于性质A
找到最小的即可
白送15分

还需要思考一下刚才的贪心策略是否正确
应该是没啥问题，直接开写吧----9:06
假了就受着，享受比赛 

3 15
1 7
2 3
3 1

2 10
4 1
3 3
*/
