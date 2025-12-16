#include<bits/stdc++.h>
// 注意部分分ll 
using namespace std;
void read(int &x)
{
	x=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=(x*10)+(c-'0'),c=getchar();
	x*=f;
}
const int QAQ=5e4+19,ovo=1100;
int n,a[QAQ],q;
#define ull unsigned long long
struct xxx {int l,r;} d[ovo];
namespace o1
{
	
	const int QAQ=3100;
	const int inf=2e9;
	struct xds
	{
		int ma[QAQ*4];
		#define lp (p<<1)
		#define rp ((p<<1)|1)
		void up(int p) {ma[p]=max(ma[lp],ma[rp]);}
		void build(int p,int l,int r)
		{
			if(l==r) return ma[p]=-inf,void();
			int mid=(l+r)>>1;
			build(lp,l,mid),build(rp,mid+1,r);
			up(p);
		}
		void gai(int p,int l,int r,int x,int c)
		{
			if(l==r) return ma[p]=max(ma[p],c),void();
			int mid=(l+r)>>1;
			if(x<=mid) gai(lp,l,mid,x,c);
			else gai(rp,mid+1,r,x,c);
			up(p);
		}
		int cha(int p,int l,int r,int L,int R)
		{
			if(l>=L&&r<=R) return ma[p];
			int mid=(l+r)>>1;
			if(L<=mid&&mid+1<=R) return max(cha(lp,l,mid,L,R),cha(rp,mid+1,r,L,R));
			else if(L<=mid) return cha(lp,l,mid,L,R);
			else return cha(rp,mid+1,r,L,R);
		}
	} val[QAQ];
	struct xds2
	{
		int ma[QAQ*4],lan[QAQ*4];
		#define lp (p<<1)
		#define rp ((p<<1)|1)
		void up(int p) {ma[p]=max(ma[lp],ma[rp]);}
		void chang(int p,int c)
		{
			ma[p]=max(ma[p],c);
			lan[p]=max(lan[p],c);
		}
		void down(int p)
		{
			if(lan[p]!=-inf)
			{
				chang(lp,lan[p]);
				chang(rp,lan[p]);
				lan[p]=-inf;
			}
		}
		void build(int p,int l,int r)
		{
			down(p);
			ma[p]=-inf,lan[p]=-inf;
			if(l==r) return ;
			int mid=(l+r)>>1;
			build(lp,l,mid),build(rp,mid+1,r);
			up(p);
		}
		void gai(int p,int l,int r,int L,int R,int c)
		{
			down(p);
			if(l>=L&&r<=R) return chang(p,c),void();
			int mid=(l+r)>>1;
			if(L<=mid) gai(lp,l,mid,L,R,c);
			if(mid+1<=R) gai(rp,mid+1,r,L,R,c);
			up(p);
		}
		void kan(int p,int l,int r,int len)
		{
			down(p);
			if(l==r) return val[l].gai(1,1,n,len,ma[p]);
			int mid=(l+r)>>1;
			kan(lp,l,mid,len),kan(rp,mid+1,r,len);
		}
	} wo;
	void chuli()
	{
		for(int i=1;i<=n;i++) val[i].build(1,1,n);
		for(int len=1;len<=n;len++)
		{
			int sum=0;
			for(int i=1;i<=len;i++) sum+=a[i];
			wo.build(1,1,n);
			for(int l=1,r=len;r<=n;sum=sum-a[l]+a[r+1],l++,r++)
				wo.gai(1,1,n,l,r,sum);
			wo.kan(1,1,n,len);
		}
		for(int t=1;t<=q;t++)
		{
			int L=d[t].l,R=d[t].r;
			ull ans=0;
			for(int i=1;i<=n;i++)
				ans=(ans^((ull)i*val[i].cha(1,1,n,L,R)));
			cout<<ans<<'\n';
		}
	}
} ;
namespace o2
{
	#define ll long long
	const ll inf=1e18;
	struct xds
	{
		ll ma[33*4];
		#define lp (p<<1)
		#define rp ((p<<1)|1)
		void up(int p) {ma[p]=max(ma[lp],ma[rp]);}
		void build(int p,int l,int r)
		{
			if(l==r) return ma[p]=-inf,void();
			int mid=(l+r)>>1;
			build(lp,l,mid),build(rp,mid+1,r);
			up(p);
		}
		void gai(int p,int l,int r,int x,ll c)
		{
			if(l==r) return ma[p]=max(ma[p],c),void();
			int mid=(l+r)>>1;
			if(x<=mid) gai(lp,l,mid,x,c);
			else gai(rp,mid+1,r,x,c);
			up(p);
		}
		int cha(int p,int l,int r,int L,int R)
		{
			if(l>=L&&r<=R) return ma[p];
			int mid=(l+r)>>1;
			if(L<=mid&&mid+1<=R) return max(cha(lp,l,mid,L,R),cha(rp,mid+1,r,L,R));
			else if(L<=mid) return cha(lp,l,mid,L,R);
			else return cha(rp,mid+1,r,L,R);
		}
	} val[QAQ];
	struct xds2
	{
		ll ma[QAQ*4],lan[QAQ*4];
		#define lp (p<<1)
		#define rp ((p<<1)|1)
		void up(int p) {ma[p]=max(ma[lp],ma[rp]);}
		void chang(int p,ll c)
		{
			ma[p]=max(ma[p],c);
			lan[p]=max(lan[p],c);
		}
		void down(int p)
		{
			if(lan[p]!=-inf)
			{
				chang(lp,lan[p]);
				chang(rp,lan[p]);
				lan[p]=-inf;
			}
		}
		void build(int p,int l,int r)
		{
			down(p);
			ma[p]=-inf,lan[p]=-inf;
			if(l==r) return ;
			int mid=(l+r)>>1;
			build(lp,l,mid),build(rp,mid+1,r);
			up(p);
		}
		void gai(int p,int l,int r,int L,int R,ll c)
		{
			down(p);
			if(l>=L&&r<=R) return chang(p,c),void();
			int mid=(l+r)>>1;
			if(L<=mid) gai(lp,l,mid,L,R,c);
			if(mid+1<=R) gai(rp,mid+1,r,L,R,c);
			up(p);
		}
		void kan(int p,int l,int r,int len)
		{
			down(p);
			if(l==r) return val[l].gai(1,1,32,len,ma[p]);
			int mid=(l+r)>>1;
			kan(lp,l,mid,len),kan(rp,mid+1,r,len);
		}
	} wo;
	void chuli()
	{
		for(int i=1;i<=n;i++) val[i].build(1,1,32);
		for(int len=1;len<=32;len++)
		{
			ll sum=0;
			for(int i=1;i<=len;i++) sum+=a[i];
			wo.build(1,1,n);
			for(int l=1,r=len;r<=n;sum=sum-a[l]+a[r+1],l++,r++)
				wo.gai(1,1,n,l,r,sum);
			wo.kan(1,1,n,len);
		}
		for(int t=1;t<=q;t++)
		{
			int L=d[t].l,R=d[t].r;
			ull ans=0;
			for(int i=1;i<=n;i++)
			{
				ans=(ans^((ull)i*val[i].cha(1,1,32,L,R)));
//				cout<<val[i].cha(1,1,32,L,R)<<'\n';
			}
			cout<<ans<<'\n';
		}
	}
} ;
int zhi=1;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++) read(a[i]);
	read(q);
	for(int i=1;i<=q;i++)
	{
		read(d[i].l),read(d[i].r);
		zhi&=(d[i].l==d[i].r);
	}
	if(n<=3000) o1::chuli();
	else o2::chuli();
	
	return 0;
}
/*

5
7 4 9 1 4
4
1 2
3 4
1 4
5 5




4
2 4 -5 1
3
1 2
3 4
1 4




注意别输出负数

离线下来。
枚举极好区间取 ma，15pts

a[i] 可为负数

把 n^2 个区间存下来排序？
每次取最大的几个覆盖？ 
 
维护每个点被长度为 j 的区间覆盖的最大权值。
val 按 j 单调。
然后我们从 R 开始枚举到 L，维护一个 bitset 看什么时候可以完全覆盖 [1,n]。
每次新覆盖的值

？？？也就是说我们实际上就是看长度为 R 的区间一直覆盖。

哎不对我们 a 有负数。
所以我们还是大概就是对每个 val[i] 求一个 [L,R] 区间 max。

预处理出来 val。


预处理时间复杂度是 n^2 
空间复杂度是 n^2 
这样询问时是 qnlog n


 
 
 

 
 
 


*/
