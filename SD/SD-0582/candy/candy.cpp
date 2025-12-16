#include<bits/stdc++.h>
#define lint long long
using namespace std;
lint n,m,dp[10005],x[100005][2];bool c[100005];
/*
8：43 
这里是Ral_006，是我第一次写游记
毕竟也是第一次来noip，然后在noip试机时知道考完之后会放代码
有点紧张，躯体化，写游记好一点了
emmmmm话说不会真的有什么noip迷惑行为大赏什么的吧……？
我只在洛谷上看过csp的 
*/
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i][0]>>x[i][1];
	}
	/*
	8：51 
	依旧什么都不会写
	毕竟对于我这样一个入
	这样一个只认真（或许是不认真）学了半年信竞的人来说
	可能我只是来玩玩的吧
	和我同酒店房间的同学他都从初一就开始学了
	虽然我从初一也知道了信竞
	但只是自己看看书，在B站上找找xhmcxy的视频看看
	断断续续的，只学了一点皮毛都算不上的东西 
	*/
	/*
	后面几个点数据过大不会做qwq
	还有我有点害怕监考老师发现我在写游记（实际上是心理过程？）给我禁赛了 
	*/
	for(int i=1;i<=n;i++)
	{
		
		for(int j=x[i][0];j<=m;j++)
		{ 
			if(dp[j]<dp[j-x[i][0]]+1)
			{
				dp[j]=max(dp[j],dp[j-x[i][0]]+1);//这样就可以了吗？ 
				c[i]=!c[i];
			}
		}
	}
	cout<<dp[m]<<endl;
	/*
	9：02 
	不出所料，第一个样例就爆炸了 
	不怼，每种糖买了只是对于当前状态的dp 
	对于下一次循环就会有“直接买第二颗”的错误了 
	我不会啊嘤嘤嘤嘤嘤嘤 
	就拿一个A性质的分了吧qwq 
	*/
}
