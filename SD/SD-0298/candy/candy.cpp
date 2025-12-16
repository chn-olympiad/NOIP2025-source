#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
typedef pair<int,int> PII;
int n,m,k;
int a[N];
int x[N],y[N],z[N]; 
priority_queue<int,vector<int>,greater<int> > q;
int mi=1e12,id; 
int ans;
int ans1; 
int st;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	st=m;
	for(int i=1;i<=n;i++) 
	{
		cin>>x[i]>>y[i],z[i]=(x[i]+y[i])/2;
		if(x[i]+y[i]<mi) mi=x[i]+y[i],id=i;
	}
	for(int i=1;i<=n;i++) 
		if(i!=id) q.push(x[i]);
	int minn=q.top();
	q.pop(); 
	while(!q.empty())
	{
		int t1=q.top();
		q.pop();
		if(q.empty()) 
		{
			q.push(t1);
			break;
		}
		int t2=q.top();
		q.pop();
		if(t1+t2<mi) ans+=2,m-=t1+t2;
		else 
		{
			q.push(t1);
			q.push(t2);
			break;
		}
	}
	int num=m/mi*2;
	ans+=num;
	m=m%mi;
	if(minn<=m) ans++,m-=minn;
	while(!q.empty())
	{
		int t=q.top();
		q.pop();
		if(t<=m) m-=t,ans++;
		else break;
	}
	while(!q.empty()) q.pop();
	m=st;
	for(int i=1;i<=n;i++) q.push(x[i]); 
	minn=q.top();
	q.pop(); 
	while(!q.empty())
	{
		int t1=q.top();
		q.pop();
		if(q.empty()) 
		{
			q.push(t1);
			break;
		}
		int t2=q.top();
		q.pop();
		if(t1+t2<mi) ans1+=2,m-=t1+t2;
		else 
		{
			q.push(t1);
			q.push(t2);
			break;
		}
	}
	num=m/mi*2;
	ans1+=num;
	m=m%mi;
	if(minn<=m) ans1++,m-=minn;
	while(!q.empty())
	{
		int t=q.top();
		q.pop();
		if(t<=m) m-=t,ans1++;
		else break;
	}
	while(!q.empty()) q.pop();
	cout<<max(ans,ans1);
	return 0;
} 
/*
怎么感觉还是贪心
先按这个思路想
每种糖果只有两个价格
可以先计算均价
先买均价最低的
可以合起来看，比如吗3 1可看作为4元钱买两个，即2元一个
那么就有了三种糖果，奇数型，偶数型，均价型 
先买最便宜的糖果 
又想到了S T1的思路
用优先队列储存价格，类型和编号 
遇到问题了，均价可能有分数
开始想到的是直接向下取整，排序时均价往后排
但是我忘了咋写重载了啊啊啊
不知pair能否实现 
那好吧换个思路
先找到最便宜的均价，更贵的就没用了
然后遍历每种糖果
看奇数型是否小于均价，小的就买
剩下的全干最便宜均价
有剩下的再买个最便宜的
感觉比我刚刚的思路更优 
尝试hack
2 100
2 1000
99 1
坏了遇到这种不炸了吗
我们可以先用堆储存单个价格
被神秘大样例hack了
3 8
2 31
3 10
4 2 

4 8
10 31
1 10
1 6
4 2 
ok卡掉了
如果我先把最小的那个预留出来会怎样
ok终于过掉全部大样例了qwq
求求大样例别演我 
又被hack了
没办法了，上我的乱搞绝招
把之前的那些都写上，套套套取最大
我就不信这能hack掉 
*/
