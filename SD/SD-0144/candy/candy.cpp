#include <bits/stdc++.h>
using namespace std;
#define lowbit(x) (x&(-x))
inline void read(){}
template<typename T,typename... R>
inline void read(T& r,R&... oth){
	r=0;T f=1;char c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0' && c<='9') r=(r<<3)+(r<<1)+(c&15),c=getchar();
	r=r*f;
	read(oth...);
	return;
}
template<typename T>
T ksm(T a,T n,T p){//kasumi
	int res=1;
	while (n){
		if (n&1) res=(res*a)%p;
		a=(a*a)%p;
		n>>=1;
	}
	return res;
}
template<typename T>
T gcd(T a,T b){return b<=0?a:gcd(b,a%b);}//徐神会认为我这句写的很烂(
//const int inf=0x66ccff;
//我又来了哈哈
/*
8:51 之前想直接暴力sort做，但是发现行不通，因为选了第一个之后就不是从
	第一个开始循环了，故想到反悔贪心，先拿两个再逐个换成一个。
	对于拿的情况，先一后二=先二后一，故不用考虑 
9:02 通过小样例,但是大样例爆炸了 
9:13 发现可能出现选的个数为0但是加入cho的情况，更改这个及一些后通过全部
	大样例，等待Linux开机之后在Linux上测试 
9:46 整了整T4发现假了，于是回来在Linux上测了这玩意，一切正常 
*/
#define int long long
const int maxn=2e5+5;
int n,m;
int x[maxn],y[maxn];
struct node{
	int c;//个数 
	int w;//重量
	friend bool operator<(node a,node b){
		return a.w<b.w;
	} 
};
vector<node> t,o,cho;
int ans,rans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n,m);
	for (int i=1;i<=n;i++){
		read(x[i],y[i]);
		t.push_back({2,x[i]+y[i]});
		o.push_back({1,x[i]});
	}
	sort(t.begin(),t.end());
	sort(o.begin(),o.end());
	for (auto i:t){
		if (m>i.w){
			int bn=m/i.w;
			ans+=2*bn;
			m-=bn*i.w;
			cho.push_back({bn,i.w});
		}else break; 
	}
	rans=ans;
	for (auto i:o){
		if (cho.empty()) break;
		if (m>=i.w){
			ans++;
			rans=max(ans,rans);
			m-=i.w;
			continue;
		}
		int nptr=cho.size()-1;
		while (!cho.empty() && m<i.w){
			m+=cho[nptr].w;
			ans-=2;
			cho[nptr].c--;
			if (cho[nptr].c<=0) cho.pop_back();
		}
		if (m>=i.w){
			ans++;
			rans=max(ans,rans);
			m-=i.w;
		}
		//printf("%d ",ans);
	}
	rans=max(ans,rans);
	printf("%lld",rans);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/







/*
你会发现这和传统意义上的麻将不一样
如果运气与结果强相关，那么输赢就不是良定义的
人生的方差是很大的，可能上一秒还风平浪静，下一秒就波涛汹涌
我们只能控制几个小小的变量
但是，这几个小小的变量也会对人生产生巨大的影响
所以，做好现在就好
				--改编自王怡均老师淄博集训day8随记，改编是因为记不清了
*/

