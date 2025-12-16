#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double 
#define endl '\n'
const int NR = 1e5 + 10;
const int DPNR = 1e2 + 10 , DPMR = 1e2 + 10; 
struct node
{
	int x,y;
}a[NR];

bool cmp2(node x,node y)
{
	return (x.x + x.y) < (y.x + y.y);
}
int dp[DPNR][DPMR];//dp[i][j]:前i个物品选了j元的最大价值 

int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	int n , m;
	cin>>n>>m;
	vector<node> v2;
	vector<int> one;
	bool flagA = true , flagB = true;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i].x = x , a[i].y = y;
		if(a[i].x != a[i].y)flagA = false;
		if(a[i].x < a[i].y)flagB = false;
//		v2.push_back({x,y});
//		one.push_back(x);
	}
	if(flagA == true || flagB == true)//15pts + 25pts = 40pts
	{
		for(int i=1;i<=n;i++)
		{
			int x = a[i].x , y = a[i].y;
			v2.push_back({x,y});
			one.push_back(x);
		}
		sort(v2.begin() , v2.end() , cmp2);
		sort(one.begin() , one.end());
		int x = v2[0].x , y = v2[0].y;
		int k2 = m / (x + y) * 2;
		m -= k2 * (x + y) / 2;
		int idx = 0;
		while(m >= one[idx])
		{
			m -= one[idx];
			idx ++ ; k2 ++ ;
		}
		cout<<k2<<endl;
		return 0;
	}
	//背包
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			dp[i][j] = dp[i-1][j];
			for(int k=1;k<=j / min(a[i].x , a[i].y);k++)//选的个数 
			{
				if(k % 2 == 0)
				{
					if(j < (k * (a[i].x + a[i].y) / 2))continue;
					dp[i][j] = max(dp[i-1][j] , dp[i-1][j - k * (a[i].x + a[i].y) / 2] + k);
				}
				else 
				{
					if(j < ((k-1) * (a[i].x + a[i].y) / 2 - a[i].x))continue;
					dp[i][j] = max(dp[i-1][j] , dp[i-1][j - ((k-1) * (a[i].x + a[i].y) / 2 + a[i].x)] + k);
				}
			}
		}
	}
	/*
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			cout<<dp[i][j]<<" ";
		}
		cout<<endl;
	}
	*/
	cout<<dp[n][m]<<endl;
	return 0;
}
/*
思路1:
一眼背包啊,但是注意到 m<=1e18,考虑贪心
开一个小根堆，堆顶是当前最小的糖果价格 
写完了，但是发现样例1过不了，原因是3一直是堆顶，导致一直买3
换思路

思路2:
注意到可以讨论买每种物品的个数k
k % 2 == 1
价格为(x + y) * ((k-1) / 2) + x
化简得：k(x + y) / 2 + (x - y) / 2 
k % 2 == 0
价格为(x + y) * (k / 2) 
化简得：k(x + y) / 2

所以当物品的 x < y 时买奇数个是最优的
else x > y买偶数个是最优的 

怎么实现:
输入是讨论x和y的大小关系,放在两个vector里排个序,然后买价格最小的 
因为有可能买一种糖果花不完钱，所以必须再讨论 
发现奇数的讨论好像出问题了

发现每种都该先买偶数个，然后在枚举单个的 
大样例 4过不了，额，改思路
 
思路3:
能不能把思路1与思路2结合
讨论偶数个，单价就为(x+y) , 买2个糖果 ,物品数量就为2n个
样例1：
< 5/2 , 3 , 3 , 4
5/2一直是堆顶
 答案为10 / (5/2) = 4
是否会超时？
判断如果当前糖果状态是偶数个，那么直接ans += m / q.top();return 0;
那如果出现专门卡的样例？
 
不想写了，感觉我发烧了。。。。
感觉周围的人都好强啊 ，班上的人肯定考的比我高 ，头好晕，CQBZ机房还很闷。。
进机房的时候就感觉胸口很闷，我还以为是红牛喝多了
如果我NOIP考的很低的话我可能会被ZX和DSH嘲笑，真不懂他们在笑什么，CSPS我考的比他们都高啊，他们连NOIP都没进
刚刚去上了个厕所，感觉把病原体排出去了>_<艳丽 

思路4：
打暴力拼盘，我真没招了 
 
*/
