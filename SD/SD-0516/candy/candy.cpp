#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+50;
int n,m;
int c[N][2];
int min_cost=LLONG_MAX,min_id; 
/*
8:38 先把1e5个x放进优先队列，用一个时间戳记录循环节，似乎是可以的。 
8:44 我在说什么东西。。。先找一个最小的x-y，然后把比x-y花费小的都买上，然后剩余的钱/x-y的价格 * 2 + 前面买的
这是对的吗？？？ 
好像是错的。没过candy67 
9:08 微调后能过candy6了，比candy7 大4 
9:35 认真思考一下
除了循环节，其他i只能选第一个，所以考虑把前i小的用前缀和记录？
第一次答案设置为m/mincost 
然后反悔，反悔后的花费在前缀和里lowerbound一下，对。
10:06 气死我了，才发现早就做对了是我记错.ans了。。。
前缀和加二分，非常标准的nlogn 可过 
不对。我反悔了ans次，ans是1e18量级的
是否可以只反悔n次
哦对我证明过，如果反悔只会取c[i][0]，c[i][0]的个数是n个
所以最多反悔n次
这下是真nlogn了 
*/
int ans;
priority_queue<int,vector<int>,greater<>>q;
int s[N],s1[N]; 
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i][0]>>c[i][1];
		min_cost=min(min_cost,c[i][0]+c[i][1]);
		if(min_cost==c[i][0]+c[i][1])min_id=i;
	}
	for(int i=1;i<=n;i++)
	{
		if(min_id==i)continue;
		q.push(c[i][0]);
	}
	for(int i=1;i<n and q.size();i++)
	{
		s[i]=q.top()+s[i-1];q.pop();
	}
	for(int i=1;i<=n;i++)
	{
		q.push(c[i][0]);
	}
	for(int i=1;i<=n and q.size();i++)
	{
		s1[i]=q.top()+s1[i-1];q.pop();
	}
	ans=m/min_cost*2;m%=min_cost;
	int res=m,last_ans=ans,ans1=ans;
	for(int i=1;i<=n;i++)
	{
		q.push(c[i][0]);
	}
	while(q.size() and res>=q.top())res-=q.top(),q.pop(),ans1++;
/*	
	for(int i=1;i<=n;i++)
	{
		cout<<i<<':'<<s1[i]<<'\n';
	}
	cout<<endl;
*/	//1 2 3 5 6 7 9
	res=m;
	for(int i=1;i<=min(n,ans);i++)
	{
		res+=c[min_id][i%2];
		int cnt=ans-i;
//		cout<<res<<' '<<cnt<<' ';
		int *pos;
		if(i==1)
		{
			pos=lower_bound(s+1,s+n,res);
			while(pos>s and *pos>res)pos--;
			if(pos>s)
			{
				cnt+=(pos-s);
			}
		}
		else 
		{
			pos=lower_bound(s1+1,s1+n+1,res);
			while(pos>s1 and *pos>res)pos--;
			if(pos>s1)
			{
				cnt+=(pos-s1);
			}
		}
//		cout<<*pos<<'\n';
		last_ans=max(last_ans,cnt);
	}
//	cout<<min_cost<<'\n';
	cout<<max(ans1,last_ans);
	return 0;
} 
