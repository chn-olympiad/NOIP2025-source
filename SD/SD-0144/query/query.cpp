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
9:28 得到思路，感觉是先双指针再滑动窗口，复杂度O(qn)可以证明这是最优复杂
	度，因为对于每个i求解哪怕是O(1)也是这个复杂度
	输出模数过大导致必须得使用ull，正好自然溢出(ULLONG_MAX=(1<<64)-1) 
9:36 发现思路假了，感觉此题不可做，换题 
	 
*/
const int maxn=1e5+5;
int n;
int a[maxn];
int q;
int v[maxn];

signed main(){


	return 0;
}








/*
你会发现这和传统意义上的麻将不一样
如果运气与结果强相关，那么输赢就不是良定义的
人生的方差是很大的，可能上一秒还风平浪静，下一秒就波涛汹涌
我们只能控制几个小小的变量
但是，这几个小小的变量也会对人生产生巨大的影响
所以，做好现在就好
				--改编自王怡均老师淄博集训day8随记，改编是因为记不清了
*/

