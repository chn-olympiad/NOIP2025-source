#include<bits/stdc++.h>//time：2h30min 
#define int long long
using namespace std;

/*
1. 注意时刻保存，这不是 cp 
2. 好好读题！
3. 注意检查注释！ 
4. 空间
5. UB 
6. 多测记得清空  

给每个 a_i 赋一个 w_i，然后按照 a_i/w_i 为第一关键字，a_i 为第二关键字排序。
之后按排序顺序一直选到不能选。求有多少种方案使得选择的 a_i 之和最大。

首先一眼计数可能dp。瞅眼复杂度，合理怀疑 n^2(bitset)或者 nlogn 

特殊性质 A：如果 a_i 都一样，那么无论怎么赋值都是最优的。
特殊性质 B：如果 a_i 都比较大，那么性价比的差距都会比较大，一定会先选完所有赋值为 1 再选所有赋值为 2 的。可以推广到 mx/2<mn 
m=2：两种情况，选两个 1 或者一个 2。可以发现有贡献的糖果都是轮着来的，把 /1/2 放在同一个数组里面，三个三个选择进行讨论即可。枚举到 max/2。但是这个有点难计数吧。 
m=2n-1：全选，无论怎么选都是最优的。（全部取2和全部取1的答案没有区别） 
m=2n-2：n-1个2和1个1时，性价比最低的取不到。如果是 2，和 1 的那个比较就行。如果是 1，那就一定是最优的。 

dp 选和贪心选的差距不会很大。差距在哪里还要思考一下。
实际上就是对于还剩两块钱时，买一个二还是两个一的问题。前面的选择思考一下都是最优的。

那么怎么实现？
sub m=2 提示似乎可以把/1/2放在同一个数组里面？ 
不对，因为 m 是固定的，所以说其实最后几个数同样是固定的。
或者考虑整体减去不合法的。 

没想到正解，失败了。 
*/

namespace io
{
	inline int read(){int x=0,w=0;char c=0;while(!isdigit(c))w|=c=='-',c=getchar();while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();return w?-x:x;}
	template<typename T>inline void write(T x){if(x<0)x=-x,putchar('-');if(x>9)write(x/10);putchar(x%10+'0');}
	template<typename T>inline void write_(T x){write(x),putchar(' ');}
	template<typename T>inline void writeln(T x){write(x),putchar('\n');}
}
using namespace io;

const int N=5e4+10,M=998244353,inf=0x3f3f3f3f3f3f3f3f;
int n,m,a[N];
bool F;
struct node{int x,y;friend bool operator<(const node&a,const node&b){return a.x*(3-a.y)==b.x*(3-b.y)?a.x>b.x:a.x*(3-a.y)<b.x*(3-b.y);}};

namespace C
{
	int f[N],inf[N];
	inline int ksm(int a,int b,int p){int r=1;while(b){if(b&1)r=r*a%p;a=a*a%p;b>>=1;}return r; }
	inline void init(){f[1]=inf[1]=1;for(int i=2;i<N;i++)f[i]=f[i-1]*i%M,inf[i]=inf[i-1]*ksm(i,M-2,M)%M;}
	inline int c(int a,int b){return f[a]*inf[a-b]%M*inf[b]%M;}
}

namespace sub0
{
	int v[15],v2[35],ans;
	struct edge{int x,y;friend bool operator<(const edge&a,const edge&b){return a.x*(3-a.y)==b.x*(3-b.y)?a.x>b.x:a.x*(3-a.y)>b.x*(3-b.y);}}c[15]; 
	int check()
	{
		int a1=0;for(int i=1;i<=n;i++) c[i]={a[i],v[i]};
		sort(c+1,c+n+1);for(int i=1,x=m;i<=n&&x;i++)if(x>=c[i].y) x-=c[i].y,a1+=c[i].x;
		for(int i=1;i<=m;i++)v2[i]=0;
		for(int i=1;i<=n;i++)for(int j=m;j>=c[i].y;j--)v2[j]=max(v2[j-c[i].y]+c[i].x,v2[j]);
		return a1==v2[m]; 
	}
	void dfs(int k){if(k==n+1){ans+=check();return;}v[k]=1,dfs(k+1);v[k]=2,dfs(k+1);}
	void main(){ans=0;dfs(1);writeln(ans);return;}
}
namespace sub1{void main(){bool f=0;for(int i=1;i<n;i++)if(a[i]!=a[i+1])f=1;if(f&&m!=n*2-1)return;writeln(C::ksm(2,n,M));F=1;return;}}

namespace sub2
{
	void main()
	{
		if(m!=n*2-2) return;
		int ans=C::ksm(2,n,M);
		node x={a[1],1},y={a[2],2};
		if(y<x&&a[1]!=a[2]) ans=(ans-1+M)%M;
		writeln(ans);F=1;return;
	}
}

void solve()
{
	n=read(),m=read();F=0;
	for(int i=1;i<=n;i++) a[i]=read();
	sort(a+1,a+n+1);
	if(n<=10){sub0::main();return;}//20
	sub1::main();if(F)return;//8
	sub2::main();if(F)return;//4
//	sub3::main();if(F)return;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C::init();
	read();int t=read();
	while(t--) solve();
	return 0;
}
