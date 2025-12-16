//!noip@Nov29,2025:dream
#include <bits/stdc++.h>
#define int long long 
const int MAXN=1e5+5;
struct node{
	int x,y;
}a[MAXN];
int n,m;
int duizimin=2e18;
int cmp(node n1,node n2){
	return n1.x<n2.x;
}
int qzh[MAXN];
int ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::cin>>n>>m;
	for(int i=1;i<=n;i++){
		std::cin>>a[i].x>>a[i].y;
		duizimin=std::min(duizimin,a[i].x+a[i].y);
	}
	std::sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		qzh[i]=qzh[i-1]+a[i].x;
	}
	for(int i=0;i<=n;i++){
		int tot=m-qzh[i];
//		if(i<5)std::cout<<tot<<'\n';
		if(tot<0)continue;
		ans=std::max(ans,i+(tot/duizimin)*2);
	}
	std::cout<<ans<<'\n';
	return 0;
}
//where is my dream???
//检查 对拍 Wall Wextra 思路打开！
//注意读入量
//能否一雪前耻！！！
//第一题
//显然 答案应该又一大堆对子糖果和一些单个糖果构成
//对子糖果应该选取尽可能便宜的对子 显然只有一个对子是我们会选的 
//而单个 糖果我们也是按照便宜着买 不妨排序
//枚举买了多少单个糖果 剩下的money买对子 求最大值即可
//时间复杂度O(n log n) 排序 8:36 难度：红吧
//8:41
//对不对啊
//看起来没啥问题 
//11分钟过了？？？？
//顺丰啊！！！ 
 
