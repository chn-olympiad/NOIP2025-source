#include<bits/stdc++.h>
#define endl '\n'
#define pb push_back
#define mkp make_pair
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//value
const int mod=1e9+7;
const int inf=2147483647;
const int N=1e5+5;
struct candy{
	ll x,y,t,vis,id;
}a[N];


//function
bool cmp1(candy a,candy b){
	return a.t<b.t;
}
bool cmp2(candy a,candy b){
	return a.x<b.x;
}
bool cmp3(candy a,candy b){
	if(a.vis && b.vis)return a.y<b.y;
	else if(a.vis)return a.y<b.x;
	else if(b.vis)return a.x<b.y;
	else return a.x<b.x;
}



int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	//8:37读完t1了，有点慌
	//手有点软
	//我们对于所有糖果显然可以分为两种
	//一种是只卖奇数个，一种是买偶数个
	//买偶数个的糖果种类应该是只有一种吗？
	//不完全对，我们也可能没有一种糖果买偶数个，但如果一定买，则只有一种
	//8:42不对
	//我会在一开始的时候优先按照x的大小顺次购买
	//如果我发现我可以购买y的价格小于我要买的x，我就不再可能购买后面的糖果
	//我可以把所有的x丢进优先队列，然后顺次模拟购买
	//时间复杂度太大了吧
	//8:49是不是可以把x和y放进一个数组排个序 
	//8:52或者是我一开始的想法，把两个数相加排个序确定买最多的
	//找个小样例手玩一下试试
	//搞下代码试一下 
	//9:03显然是不对的，答案差的有点多 
	//把先把小于(x+y)/2的x给选上 
	//然后在考虑批量买同种的糖果，并且需要特判一下x是否已经购买
	//然后再把当前每种糖果的价钱排个序，顺次购买 
	//9:21感觉其实是对的，但样例6的答案差了1，其余样例全过
	//9:58我有点没招了 
	//12:32通过所有大样例 
	 
	
	ll n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	for(int i=1;i<=n;i++)a[i].t=a[i].x+a[i].y;
	for(int i=1;i<=n;i++)a[i].vis=0; 
	for(int i=1;i<=n;i++)a[i].id=i;
	sort(a+1,a+1+n,cmp1);
	ll ans=0,tmp=a[1].t;
	ll tx=a[1].x,ty=a[1].y;
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(a[i+1].x*2<tmp && m>=a[i].x){
			ans++;
			m-=a[i].x;
			a[i].vis=1;
		}
		else break;
	}
	if(m>=tmp){
		ans+=m/tmp*2;
		m%=tmp;
	}
	sort(a+1,a+1+n,cmp3);
	
	for(int i=1;i<=n;i++){
		if(a[i].vis && m>=a[i].y){
			ans++;
			m-=a[i].y;
			a[i].vis=0; 
		}
		else if(!a[i].vis && m>=a[i].x){
			ans++;
			m-=a[i].x;
			a[i].vis=1;
		}
	}
	sort(a+1,a+1+n,cmp3);
	
	cout<<ans<<endl;
	
	/*
	有点难过，t1好像做不出来了，样例6始终过不去，不知道哪里少钱了
	我觉得应该没有同学会把我盒出来，就在这里随便乱写了
	其实我和OI的缘分很浅薄，我几乎都无法被称作OIer
	我很少水各种大群，学习了极少的算法，随意的水了好多题，很难说我究竟在OI上付出了多少努力，和OI有多少关系
	在学校里尽量降低自己的存在感，在集训时默默的观察很多人却很少社交
	我几乎没有一个因为OI认识的朋友
	
	但我现在坐在了这个考场
	我尽我所能的打出了我能打的所有部分分
	我尽我所能的思考题目的正解
	我尽我所能的做到一位OIer在考场上的本职工作
	我便认为
	假使有朝一日，有人以OIer的身份称呼我
	我可以算是没有给OIer这一群体丢脸
	
	我在三年前注册了luogu，2023年拿了J组一等
	后来我便放慢了自己的脚步，直至2024 CSP后彻底投入文化课
	我在过去的一年里几乎没有进步
	在这个考场之后，我基本就不会再OI上投入过量的精力
	我再次放缓脚步
	
	所以 可以算是退役了吧  我的OI生涯基本到此结束了
	未来我还会继续学习算法竞赛 还会继续补充我的博客 但不再是以现役OIer的名义了
	我是一名OIer 我退役了 祝所有我认识的人 来日方长
	       ——_Delete_ (2023-2025)
	       写于2025NOIP考场 
	*/
	
	
	return 0;
} 
