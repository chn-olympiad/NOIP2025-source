/*
琢磨着想写些什么，最后还是迟迟不能下笔
三年之期已到，最后也还是逃不了AFO的结局
现在再想想，也不过是几分感慨罢了
不可置否，OI真的给我的人生带来了很大的改变
它让我原本所该平行的线段相交，让原本孤立的点联通成了图
我仍能回忆起刚上高中时到异地的迷茫与无助
也能想起在机房时带给我的安心与从容
它既是我避世所居的世外桃源
也是我再次面对现实的新的起点
离浙江首考也没有多少天了
我也期索着未来又将通往何方
有时就觉得，人生就是一片望不到尽头的黑
总期盼着能有人能给我带来几分光亮
可是他人的光芒无法照亮你的一生
你可以被照亮，可以被温暖，可以因此驻足片刻
但不能因此止步不前
你要发出自己的光，哪怕渺小，哪怕并不炽热
但是这是万分之一中独属于你的光
其实回过头来，自己也已经走了很长的一段旅程了
AFO了，是啊，但是其实也并没有想象中的那么悲伤
故事总是这样，每篇的末页也将是下一篇的序章
不论如何，当我画下句号的那一刹那
我就已经书写好了最完美的篇章
你所做的一切从来不会白费
从来不会
再次回头看，我究竟是靠什么支持着我走过这三年的 
或许我在三年之前就一直歌颂着希望
。（留给三年OI生涯的最完美的句号） 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
int minn=3e9+10;
int p=0;
int ans=0;
struct node{
	int a,b;
}e[N];
int mx=0;
bool cmp(node p1,node p2)
{
	return p1.a<p2.a;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>e[i].a>>e[i].b;
		
	}
	sort(e+1,e+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(e[i].a+e[i].b<minn)
		{
			minn=e[i].a+e[i].b;
			p=i;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(e[i].a<=(minn/2)&&e[i].a<=m)
		{
			m-=e[i].a;
			if(e[i].a>mx&&i!=p)
			{
				mx=e[i].a;
			}
			ans++;
		}
	}
	ans+=(m/minn)*2;
	m=m%minn;
	if(m+mx>=minn&&(m+mx-minn)>=e[p].b)
	{
		m=m+mx-minn;
		ans++;
	}
	if(m!=0&&m>=e[p].b)
	{
		ans++;
	}
	cout<<ans;
	return 0;
}
