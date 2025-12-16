#include<bits/stdc++.h>
#define ll long long
#define N 100010
using namespace std;
int n;
ll m,a[N],b[N],dp[N],ans;
/*
这是2025noip(ngoi)的最后20min
我没切任何一道题
可恶
明明平时模拟赛的t1都会的
这个代码是开考后10分钟写完的 
也许就像csp一样 它根本不是dp 
但是 也已经来不及了 
学了这么久oi
没有任何拿得出手的成绩
没有认识很多人（我单方面认识别人）
也没有学很多巧妙的算法
没有做很多有趣的题 
就这么 普普通通的结束了吗？
曾经无数次幻想最后一场比赛会是什么样子的 
原来这么平淡地就结束了啊
我以后还会打acm吗
大概不会了吧
那这就是我人生中最后一次算法竞赛了
“最后一次”这个词真让人讨厌呢 
明明根本不喜欢oi 被别人压力着学那么久  
明明退役肯定是我的解脱吧
但是 因为是最后一次 却好像失去了什么很重要的东西一样 
写了这么多
我又想起来了2022补赛那天
金色的阳光照耀着历城二中的玻璃
合唱团悠远的歌声始终索绕在我心间
......
我永远怀念那个灿烂的初春午后
AFO on 2025 11.29 
luogu:he_qwq
*/
void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++) {
		for(ll j=m;j>=a[i];j--) dp[j]=max(dp[j],dp[j-a[i]]+1);
		for(ll j=a[i]+b[i];j<=m;j++) dp[j]=max(dp[j],dp[j-a[i]-b[i]]+2);
	} 
	for(ll j=0;j<=m;j++) ans=max(ans,dp[j]);
	printf("%lld",ans);
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t;t=1;
	while(t--) { solve(); }
	return 0;
} 
