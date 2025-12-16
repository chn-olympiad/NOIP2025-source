#include<bits/stdc++.h>
using std::min;
using std::max;
using std::pair;
#define int long long
#define pii pair<int,int>
#define pip pair<int,pii>
#define ppi pair<pii,int>
#define ppp pair<pii,pii>
#define lp first
#define rp second
#define edl putchar('\n')
#define lowbit(x) ((x)&(-(x)))
const int inf=0x3f3f3f3f3f3f3f3f;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while('0'<=ch&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return f*x;
}
void write(int x)
{
	if(x<0){x=-x;putchar('-');}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void write(unsigned int x)
{
	if(x<0){x=-x;putchar('-');}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void print(int x,char ed='\n'){write(x);putchar(ed);}
void print(unsigned int x,char ed='\n'){write(x);putchar(ed);}
const int N=5*1e4+100,P=1e9+7;
int n,a[N],sum[N],q,L[N],R[N];
namespace solve1{
	class segtree{
		#define ls (now<<1)
		#define rs ((now<<1)|1)
		#define mid ((l+r)>>1)
		private:
			int seg[N*4];
			void build(int l,int r,int now)
			{
				seg[now]=-inf;if(l==r) return ;
				build(l,mid,ls);build(mid+1,r,rs);
			}
			void upd(int l,int r,int now,int i,int j,int val)
			{
				if(r<i||j<l||val<=seg[now]) return ;
				if(i<=l&&r<=j){seg[now]=val;return ;}
				upd(l,mid,ls,i,j,val);upd(mid+1,r,rs,i,j,val);
			}
			int query(int l,int r,int now,int p)
			{
				if(l==r) return seg[now];
				if(p<=mid) return max(seg[now],query(l,mid,ls,p));
				return max(seg[now],query(mid+1,r,rs,p)); 
			}
		public:
			void init(){build(1,n,1);}
			void cover(int i,int j,int val){upd(1,n,1,i,j,val);}
			int operator[](int p){return query(1,n,1,p);}
	} sgt;
	void run()
	{
		for(int t=1;t<=q;t++)
		{
			sgt.init();
			for(int i=L[t];i<=R[t];i++)
				for(int l=1,r=i;r<=n;l++,r++)
					sgt.cover(l,r,sum[r]-sum[l-1]);
			unsigned int ans=0;
			for(int i=1;i<=n;i++) ans^=((unsigned int)i)*((unsigned int)sgt[i]);
			print(ans);
		}
	}
}
signed main()
{
//	system("fc query.out query.ans");
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	for(int i=1;i<=q;i++) L[i]=read(),R[i]=read();
	solve1::run();
	
	
	return 0;
}
