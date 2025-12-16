#define allLL
#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define P 998244353
#define LL long long
#ifdef allLL
#define int LL
const int INF=(1e18);
#else
const int INF=(1e9);
#endif
template<typename T>T Max(T x,T y){return (x<y?y:x);}
template<typename T>T Min(T x,T y){return (x<y?x:y);}
template<typename T>T Abs(T x){return (x<0?-x:x);}
template<typename T>void read(T&x){x=0;char c=getchar();/*T fh=1;*/
while(c<'0'||'9'<c){/*if(c=='-'){fh=-1;}*/c=getchar();}
while('/'<c&&c<':'){x=x*10+(c^'0');c=getchar();}/*x*=fh;*/}
template<typename T>void write(T x){
if(x<0){x=-x;putchar('-');}if(x>9){write(x/10);}
putchar('0'+(x%10));}
int qp(int a,int b){int sm=1;
	while(b){
//		cout<<a<<','<<b<<','<<sm<<":::\n";
		if(b&1)sm=sm*a%P;
		a=a*a%P;
		b>>=1;
	}
	return sm;
}
int n,m;
int a[N];
int p[N];
int jc[N],inv[N];
int C(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return jc[n]*inv[m]%P*inv[n-m]%P;
}
int r[N];
#undef int
int main(){
#ifdef allLL
#define int LL
#endif
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//		write(qp(2,3));
//		puts("");
//		cout<<qp(2,P-2)<<"::\n";
	int T;
	read(T);//c
	read(T);
	while(T--){
		read(n);
		read(m);
		jc[0]=1;
		for(int i=1;i<=n;i++)jc[i]=jc[i-1]*i%P;
		inv[n]=qp(jc[n],P-2);
		for(int i=n;i;i--)inv[i-1]=inv[i]*i%P;
		for(int i=1;i<=n;i++)read(a[i]);
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		p[0]=1;
		for(int i=1;i<=n;i++)p[i]=(p[i-1]<<1)%P;
		for(int i=1;i<=n;i++){
			int j=i;
			while(j<n&&a[j+1]==a[i])j++;
			for(int k=i;k<=j;k++)r[k]=j;
			i=j;
		}
		a[n+1]=0;
		int ans=0;
		for(int u=1;u<=n;u++){
			int cnt=0;
			for(int i=1;i<u;i++)
				if(a[i]>=(a[u]))cnt++;
			int w=n+1;
//			cout<<u<<"::::::::::\n";
//			cout<<m-cnt<<"~"<<m<<endl;
			for(int v=Max(u+1,m-cnt);v<=n;v++){
				if((a[v]<<1)<=a[u])break;
				while(v<w&&a[w-1]+a[v]<a[u])w--;
//				cout<<v<<":::"<<w<<endl;
				if(w<=v||a[w]+a[v]>=a[u])continue;
//				int kk=C(cnt+v-u-1,v-m);
				int kk=0;
				int aa=cnt,bb=v-u-1,cc=v-m; 
				kk=C(aa+bb,aa+cc);
//				for(int i=0;i<=Min(cnt,m-u-1);i++){
//					kk+=C(aa,i)*C(bb,cc+i)%P;
//				}
				kk%=P;
//				cout<<aa<<','<<bb<<','<<cc<<"::";
//				cout<<kk<<"::\n";
				if(w>n){
					ans=(ans+kk)%P; 
					
//					cout<<"::"<<kk%P<<endl;
				}
				else{
					
					ans=(ans+(p[n-w+1]-1+1)*kk%P)%P;
//					cout<<"::"<<(p[n-w+1]-1+1)*kk%P<<endl;
				}
			}
			ans%=P;
		}
		ans=(p[n]-ans+P)%P;
		write(ans);
		puts("");
	}
	return 0;
#undef int
}
/*
0 1
5 2
695555604 386918294 347777802 212295943 174622351
*/
/*
0 1
5 2
569094884 314776864 314776864 284547442 254318020


*/
/*
0 1
5 2
707474046 384461657 357654786 353737023 349819260


0 1
5 8
441530574 385102324 274559302 220765287 220765287

0 1
5 5
483903342 335678433 241951671 241951671 251607302


0 1
5 2
478470630 339731517 339731517 239235315 100496202

28

0 1
5 2
569094884 314776864 314776864 284547442 254318020
30

9
6
*/
/*
0 1
3 2
1 3 5

来吧。

## T1-candy

有 n 种物品，数量不限。

为什么我刚刚疑似听见 O 神启动音乐？

每种物品的价格会在 xi，yi 间轮换

总共有 m 块钱，求最后数量最大值。

---

猜测最后答案一定是只选很少的种类。

不对，比如一堆 $(1,INF)$。

最后批量购买一定是总和最小的一种。

剩下的要么不买要么只买一次。

那就先找出总和最小的，先贪一下，然后看剩余。

就做完了。

就是把所有的 x 插进去，对于最小的一个，还有把 y 插进去。

当 y 被取到之后，剩下的就是循环了。

---

过程似乎有点问题。

不能直接贪吧，不过我们可以枚举。

## T2-sale

哇还是连续剧。

n **个** 物品，每个原价 ai，要重新定价为 1 或  2。

原价作为价值，现价作为价格，定义性价比。

m 块钱，按照性价比从大到小，原价从大到小作为第二关键字，编号从小到大作为第三关键字。

按顺序购买。

问有多少定价方案使得最后得到的原价总和最大。

首先全部定价为 1 的时候肯定可以。可以这样求出最大总和。

想性质。

首先是 m =2。

那就是最大的两种。

---

求出最大总和之后，会发现一些东西是必选的，剩下一些是可选的。



必选的必须定价 1。

不选的不能喧宾夺主。

或者说可选的里面分 1，需要总和不变。

那就是最后的一段连续段，分配一下就好了，其实此时不选的乱分都可以。

---

看错题了，“最大”不是指在所有分配方案中最大，而是在这个分配方案下不存在更好的选择方案。

比如 (1,1)(3,1)(5,2)，会先选 (3,1) 和 (1,1)，得到 4。但是直接选 (5,2) 得到 5。

---

全分 1、2 肯定没问题。

还有没有“原本选了的后面必须选”这个事情？

没有。比如把上面那个东西的 1 换成 2 就没有了。

考虑什么时候会炸。

就是存在一个比较强的物品，被定价为 2，然后因为前面不是很强但是性价比比自己高的东西，把自己名额顶了，就只能去选后面的比较逊的点了。

那尝试枚举这个点。钦定其是第一个被舍弃掉的 2。因为第一个肯定是最厉害的。

ysysysysysysysysysyyyyyssysysysysysyys

设这个点是 u。

那就找到比 u 原价小的，比 u 原价的一半大的点 v，放在自己前面。钦定 v 是最后一个性价比比 u 大的点。再找到一个和 v 合起来比 u 性价比低的点 w，钦定这是第一个性价比比 u 小的点。

从大到小排序，此时我们就要求 v 前面的点除了 u 都选 1，v 到 w 之间都选 2，vw 本身选 1。再往后的点没有限制。

并且注意到我们要求 v 与其前面的点必须把手上的钱花到只剩 1，所以对于每个 u，v、w 是固定的。

做完了。

---

我们还考虑漏了一种情况，就是 v 把 u 挤掉之后找不到 w，也就是剩下的点全部是 2。

在最后插入一个 a=0 的点，且算总方案的时候不算它就好了。

---

额有点问题，u 能唯一找到 v，但是能用的 w 是一个后缀。

哦，直接等比数列。再加上那个空点作为 w 的方案即可。

---

这真的对吗？

真的被顶掉的只有最厉害的 2 吗？

不对头，我们前面的讨论假了。

因为前面可能有特别厉害的 2，就算价格为 2，也能被选到。所以 u 就不能唯一找到 v。

但是我们能找到的 v 还是一个区间。

哈哈哈哈，n 是 5000，我赢了。

---

要解决相同元素的问题。

---

还得多枚举一个东西。

正确性对了，但是T了。

不会优化，待会再来。

应该可以组合意义。

---

挖，十二点才打出来。

打表的。

## T3-tree

给每个点定权值，求每个子树mex之和最大值。

---

mex 怎么转化？

树的高度不超过 m。

树很矮，也就是说复杂度最终和树高相关。

但这不在我考虑范围内，没有做出正解的自信。

dp吗？

找一下性质。

$f_{u,x,y}$ 表示 u 这个子树，mex 为 j，大于 mex 的位置（还没定下来）的有 y 个，最大权值和。

$f_{u,x,y}=f_{u,x-1,y-1}+1$。

$f_{u,x,y}=f_{v,x,?}+\sum{f_{oth,?,?}}$

就这两种转移。

貌似复杂度有点大。

四次的吧。

32 分？

看T4

---

能不能多一点？

注意到儿子一定小于等于父亲。

小于。

不可能等于吧？等于亏了。

那就 $f_{i,j}$ 表示这个子树，最大值为 j

不对吧，不好转。

根一定是最大的。

最大的子树去给根凑 mex，其余的自行解决。

不管对不对了，骗也有分。

然后呢？

所以，除了叶子，每个点的权值为树高？





## T4-query

每次平方多少分？

可以使用逆 st 表砍一个 log。

貌似能 15分。

哦，还有 A，总共 25。

分治吧。

这样可以做单次 log 方。

哦，配合单调队列 单 log。

不对头吧！

算了先继续 T2。

---

回来了。

好难

要哭了

nRq

我求你了让我拿个一等好不好

真的

怎么什么都打不出来
*/
