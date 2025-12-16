#include<stdio.h>
#include<ctype.h>
#include<algorithm>
#include<string.h>
int qread(void)
{
	int sign=1,num=0;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')
			sign=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		num=(num<<3)+(num<<1)+(c^48);
		c=getchar();
	}
	return sign*num;
}
int a[50010];
typedef long long ll;
typedef __int128 ull;
struct tree
{
	int l,r;
	ll maxn;
}tr[200010];
void push_up(int i)
{
	tr[i].maxn=std::max(tr[i<<1].maxn,tr[i<<1|1].maxn);
}
void build(int i,int l,int r)
{
	tr[i].l=l;
	tr[i].r=r;
	if(l==r)
	{
		tr[i].maxn=a[l];
		return;
	}
	int mid=(l+r)/2;
	build(i<<1,l,mid);
	build(i<<1|1,mid+1,r);
	push_up(i);
}
void update(int i,int pos,int x)
{
	if(tr[i].l==tr[i].r)
	{
		tr[i].maxn=tr[i].maxn+x;
		return;
	}
	if(pos<=tr[i<<1].r)
		update(i<<1,pos,x);
	else
		update(i<<1|1,pos,x);
	push_up(i);
}
ll query(int i,int l,int r)
{
	if(l<=tr[i].l&&tr[i].r<=r)
		return tr[i].maxn;
	ll ans=-1e18;
	if(l<=tr[i<<1].r)
		ans=std::max(ans,query(i<<1,l,r));
	if(tr[i<<1|1].l<=r)
		ans=std::max(ans,query(i<<1|1,l,r));
	return ans;
}
ll ans[1030][50010];
struct op
{
	int l,r;
}o[1030];
void qwrite(ull x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>9)
		qwrite(x/10);
	putchar(x%10+'0');
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=qread();
	for(int i=1;i<=n;i++)
		a[i]=qread();
	int q=qread();
	for(int i=1;i<=q;i++)
		o[i].l=qread(),o[i].r=qread();
	build(1,1,n);
	memset(ans,0xcf,sizeof(ans));
	for(int i=1;i<=q;i++)
		if(o[i].l==1)
			for(int j=1;j<=n;j++)
				ans[i][j]=std::max(ans[i][j],1ll*a[j]);
	for(int i=2;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
			update(1,j-i+1,a[j]);
		for(int j=1;j<=q;j++)
			if(o[j].l<=i&&i<=o[j].r)
				for(int k=1;k<=n;k++)
					ans[j][k]=std::max(ans[j][k],query(1,std::max(1,k-i+1),std::min(n-i+1,k)));
	}
	ull mod=1;
	for(int i=1;i<=64;i++)
		mod=mod*2;
	for(int i=1;i<=q;i++)
	{
		ull tot=0;
		for(int j=1;j<=n;j++)
		{
			ull x=ans[i][j];
//			printf("%d %d ",i,j);
//			qwrite(x);
//			putchar('\n');
			if(x<0)
				x+=mod;
			tot^=x*j%mod;
		}
		qwrite(tot);
		putchar('\n');
	}
	return 0;
}
