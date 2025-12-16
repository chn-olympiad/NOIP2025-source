#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
int T,n,x,y;
long long a[50010],t[200010],ly[200010];
ll ans;
bool b[200010],bb[200010];
void pushdown(int p)
{
	if (b[p])
	{
		b[p]=0;
		if (b[p<<1]) ly[p<<1]=max(ly[p<<1],ly[p]);
		else b[p<<1]=1,ly[p<<1]=ly[p];
		if (!bb[p<<1]) t[p<<1]=ly[p],bb[p<<1]=1;
		else t[p<<1]=max(t[p<<1],ly[p]);
		if (b[p<<1|1]) ly[p<<1|1]=max(ly[p<<1],ly[p]);
		else b[p<<1|1]=1,ly[p<<1|1]=ly[p];
		if (!bb[p<<1|1]) t[p<<1|1]=ly[p],bb[p<<1|1]=1;
		else t[p<<1|1]=max(t[p<<1|1],ly[p]);
	}
}
void change(int p,int l,int r,int L,int R,long long k)
{
	if (L<=l&&r<=R)
	{
		if (b[p]) ly[p]=max(ly[p],k);
		else b[p]=1,ly[p]=k;
		if (!bb[p]) t[p]=k,bb[p]=1;
		else t[p]=max(t[p],k);
		return;
	}
	pushdown(p);
	int mid=(l+r)>>1;
	if (L<=mid) change(p<<1,l,mid,L,R,k);
	if (R>mid) change(p<<1|1,mid+1,r,L,R,k);
}
long long ask(int p,int l,int r,int k)
{
	if (l==r) return t[p];
	pushdown(p);
	int mid=(l+r)>>1;
	if (k<=mid) return ask(p<<1,l,mid,k);
	else return ask(p<<1|1,mid+1,r,k);
}
void build(int p,int l,int r)
{
	b[p]=bb[p]=0;
	if (l==r) return;
	ll mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	scanf("%d",&T);
	while (T--)
	{
		scanf("%d%d",&x,&y);
		ans=0;
		build(1,1,n);
		for (int i=1;i<=n;i++)
		for (int j=max(1,i-y+1);j+x-1<=i;j++)
		change(1,1,n,j,i,a[i]-a[j-1]);
		for (int i=1;i<=n;i++)
		ans=ans^(ll)(ask(1,1,n,i)*i);
		cout<<ans<<endl;
	}
}
