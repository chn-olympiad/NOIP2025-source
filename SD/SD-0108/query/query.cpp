#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
#define pb push_back
#define pii pair<int,int>
#define mp make_pair
#define fr first
#define se second
#define LL unsigned long long
#define uLL long long
const LL inf=1e15;
using namespace std;
const int maxn=50005;
LL read()
{
	LL l=0,k=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') k=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		l=l*10-'0'+ch;
		ch=getchar();
	}
	return l*k;
}
void write(LL x)
{
	if (x<0)
	{
		putchar('-');
		x=-x;
	}
	if (x>9) write(x/10);
	putchar(x%10+'0');
}
int n,Q;
uLL a[maxn],mx[maxn];
uLL t[maxn<<2];
void build(int p=1,int l=1,int r=n)
{
	t[p]=-inf;
	if (l==r) return;
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
}
void add(int ll,int rr,uLL v,int p=1,int l=1,int r=n)
{
	if (l>=ll&&r<=rr)
	{
		t[p]=max(t[p],v);
		return;
	}
	int mid=(l+r)>>1;
	if (ll<=mid) add(ll,rr,v,p<<1,l,mid);
	if (rr>mid) add(ll,rr,v,p<<1|1,mid+1,r);
}
uLL check(int x,int p=1,int l=1,int r=n)
{
	if (l==r) return t[p];
	int mid=(l+r)>>1;
	if (l<=mid) return max(t[p],check(x,p<<1,l,mid));
	return max(t[p],check(x,p<<1|1,mid+1,r));
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for (int i=1;i<=n;i++) a[i]=read();
	for (int i=1;i<=n;i++) a[i]+=a[i-1];
	Q=read();
	for (int i=1;i<=Q;i++)
	{
		int l=read();int r=read();
//		build();
		for (int i=1;i<=n;i++) mx[i]=-inf;
		for (int len=l;len<=r;len++)
		{
			for (int st=1;st<=n-len+1;st++)
			{
				int ed=st+len-1;
				uLL val=a[ed]-a[st-1];
				for (int i=st;i<=ed;i++) mx[i]=max(mx[i],val);
//				add(st,ed,val);
			}
		}
		LL ans=0;
		for (int i=1;i<=n;i++) ans^=(LL)mx[i]*i;
		write(ans);putchar('\n');
	}
	return 0;
}
/*
a b
(1-a^2)/b -a
*/
