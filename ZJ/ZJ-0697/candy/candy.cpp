#include <bits/stdc++.h>
#define int long long
using namespace std;
//想上迷惑行为大赏
const int maxn = 1e3+5, maxm = 1e4+5;
int dp[maxn][maxm][2];
int price[maxn][2];
int n, m;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for (int i = 1;i <= n; i++){
		cin >> price[i][0] >> price[i][1];
	}
	for (int i = 1; i <= n; i++){
		for (int j = 0; j <= m; j++){
			int t = max(dp[i-1][j][0], dp[i-1][j][1]);
			dp[i][j][0] = t;
//			dp[i][j][1] = t;
			if (j >= price[i][1]){
				dp[i][j][0] = max(dp[i][j][0], dp[i][j-price[i][1]][1]+1);
			}
			if (j >= price[i][0]){
				dp[i][j][1] = max(dp[i][j][1], dp[i][j-price[i][0]][0]+1);
			}
		}
	}
	cout << max(dp[n][m][0], dp[n][m][1]);
	return 0;
}

/*
	补豪
	一道题目都不会
	虽然我是第一次
	也是最后一次打noip
	（之后就专心走文化了）
	而且本来也不是这个水平的人
	（只是csps侥幸拿了120pts被爸妈拉过来的，一来见见世面，而来挑战一下）
	但是
	一题都不会是不是有点显得我太蠢了

	看出来了t1是dp
	但是不知道该怎么做

	唉
	算了
	聊点别的
	毕竟是最后一次了
*/

/*
	（新开一行注释表示我要聊别的了）
	一开始我从来没想过打oi
	学代码纯粹是出于兴趣
	上的兴趣班也都是上的最浅显内容（就是一些项目实现）
	（甚至不如我自学做项目）
	一切的转折发生在2024年浙江第一次全省统考
	原本被十分看好
	被认为是温一中的料子的我
	落榜了
	（虽然我不学美术吧。。。）
	被迫发配普高
	甚至普高重点班都差点没上
	就是那个暑假
	兴趣班机构的老师向我推荐让我学oi
	（命运的齿轮开始生锈）
	说这玩意对高中三位一体有用，能加分
	于是我被爸妈撵着去学oi了
	但是
	（如果你能看到的话，反正测评姬看不到）
	初中毕业才学oi
	明显太晚了
	而且
	我上的那个高中自从oi高考不加分后
	信奥竞赛已经荒废快五年了
	（我这算传承吗？（bushi）
	于是乎
	高一
	CSPJ组落榜
	S组复赛40pts
	遗憾离场
	高二
	也就是现在
	s组拿了个二等奖
	现在在noip写申必小作文
	高二之后大概率没时间再回来打oi了
	如果再打
	那估计得到孩子上大鞋了
	反正我也不是冲着noip拿奖来的
	<a href="vMe50">[v我50资助Timi上大鞋]</a>
	不说了
	继续打题了
*/

//再提一嘴，炫耀一下，孩子已经连续6次蝉联全校第一了（骄傲）

//等等，额滴亲娘嘞！孩子小样例过了！