#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,a[100010][2],c[100010];
double m;
int kk(int x,int y){return x/y;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i][0]>>a[i][1];
	int x=1e18;
	for(int i=1;i<=n;i++) c[i]=a[i][0],x=min(a[i][0]+a[i][1],x);
	sort(c+1,c+1+n);
	int ans=kk(m,x)*2;
	for(int i=1;i<=n;i++) m-=c[i],ans=max(ans,i+kk(m,x)*2);
	cout<<ans;
	return 0;
}
/*
8:28 game start!!!
8:44 T1 贪心
8:58 T2 似乎也是贪心
9:05 T3,T4 无思路
9:14 回归T1
9:4? 好累呀
10:15 T1代码对了?
10:20 挂了大样例
10:31 T1方案有误
11:19 绝望了
11:25 T1又有思路了
11:31 T1可以AC了，已经证明了
11:36 T1 AC
11:52 T4 骗分?
11:54 又来检查T1
12:11 T2乔丹(绝对乔丹)
12:54 再次绝望

好诗：
窗外风清云朗
我一道
只身闯修罗场
独勾剑，身轻狂
年少为，前路敞
却不知时老
只得言:
吾心孤
只见长风万里，何悲凉
何可不行殇
再回头
仍度花前心正长

有人续曰：透心凉，心飞扬，果冻我要喜之郎

欧气蓬勃志气高
竞赛考试显真章
赛过老师和同学
志在清华和北大

???，世界的美味，撼动我的味蕾，一口醉入心扉
无缘常作为
只愿我T1
AC

刻个瓜：据说czh，xqe和zyc是A->B,B->C,C->A关系(其中含有大量糖分，当事人已说明，czh和xqe还有czh和zyc这两对是真的，xqe与zyc似乎存在关系)???(宋朝了)
感觉已经成为生理上的事了???

奇葩？？？
*/