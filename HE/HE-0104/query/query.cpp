#include<bits/stdc++.h>
#define int long long
#define ls (p<<1)
#define rs (p<<1|1)
using namespace std;
const int maxn=5e4+20;
const unsigned long long mod=(1<<64); 
const int inf=1e15+15;
struct SegmentTree
{
	int l,r;
	int sum;
}seg[maxn<<2];
int n,q;
int a[maxn],k[maxn];
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9') {if (ch=='-') {f=-1;}ch=getchar();}
	while(ch>='0'&&ch<='9') {x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	return f*x;
}
void update(int p)
{
	seg[p].sum=seg[ls].sum+seg[rs].sum;
}
void build(int l,int r,int p)
{
	seg[p].l=l,seg[p].r=r;
	if (l==r)
	{
		seg[p].sum=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(l,mid,ls);
	build(mid+1,r,rs);
	update(p);
}
int query(int ql,int qr,int p)
{
	if (seg[p].l>=ql&&seg[p].r<=qr) return seg[p].sum;
	int ans=0;
	int mid=(seg[p].l+seg[p].r)>>1;
	if (ql<=mid) ans=ans+query(ql,qr,ls);
	if (qr>mid) ans=ans+query(ql,qr,rs);
	return ans;
} 
signed main()
{
	n=read();
	for (int i=1;i<=n;++i) a[i]=read();
	q=read();
	while(q--)
	{
		int ans=0;
		for (int i=1;i<=n;++i) k[i]=-inf;
		int l=read(),r=read();
		for (int len=l;len<=r;++len)
		{
			int mx=-inf;
			for (int i=1;i<=n-len+1;++i)
			{
				int x=query(i,i+len-1,1);
				for (int j=i;j<=i+len-1;++j) k[i]=max(k[i],x);
			}	
			for (int i=1;i<=n;++i) ans^=i*k[i]%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
	/*
4
2 4 ©\5 1
3
1 2
3 4
1 4
	*/ 
}
