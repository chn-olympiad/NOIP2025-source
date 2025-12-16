#include<iostream>
using namespace std;
__int128 mod,daan;
long long temp;
int n,t,jie,x,y;
long long a[50005],tr[200005],tag[200005],ans[50005];
inline void pushdown(int k)
{
	if(tag[k]==tr[0]) return ;
	tr[k<<1]=max(tr[k<<1],tag[k]);
	tr[k<<1|1]=max(tr[k<<1|1],tag[k]);
	tag[k<<1]=max(tag[k<<1],tag[k]);
	tag[k<<1|1]=max(tag[k<<1|1],tag[k]);
	tag[k]=tr[0];
}
inline void modify(int k,int l,int r,int x,int y,int z)
{
	if(x<=l&&r<=y)
	{
		tr[k]=max(tr[k],(long long)z);
		tag[k]=max(tag[k],(long long)z);
		return ;
	}
	pushdown(k);
	int mid=l+r>>1;
	if(x<=mid) modify(k<<1,l,mid,x,y,z);
	if(y>mid) modify(k<<1|1,mid+1,r,x,y,z);
}
inline void query(int k,int l,int r)
{
	if(l==r)
	{
		ans[l]=max(ans[l],tr[k]);
		return ;
	}
	pushdown(k);
	int mid=l+r>>1;
	query(k<<1,l,mid);
	query(k<<1|1,mid+1,r);
}
inline int fin(int k,int l,int r)
{
	if(l==r) return k;
	int mid=l+r>>1;
	return max(fin(k<<1,l,mid),fin(k<<1|1,mid+1,r));
}
inline __int128 ksm(__int128 x,int k)
{
	__int128 dan=1;
	while(k)
	{
		if(k&1) dan=dan*x;
		x=x*x;
		k>>=1;
	}
	return dan;
}
inline void print(__int128 x)
{
	if(!x) return ;
	print(x/10);
	putchar(x%10+'0');
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=ksm(2,64);
	scanf("%d",&n);
	tr[0]=-1e13;
	for(int i=1;i<=n;i++) scanf("%d",a+i),a[i]+=a[i-1];
	jie=fin(1,1,n);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&x,&y);
		for(register int i=1;i<=n;i++) ans[i]=tr[0];
		for(register int len=x;len<=y;len++)
		{
			for(register int i=1;i<=jie;i++) tag[i]=tr[i]=tr[0];
			for(register int l=1,r=len;r<=n;l++,r++) modify(1,1,n,l,r,a[r]-a[l-1]);
			query(1,1,n);
		}
		for(register __int128 i=1;i<=n;i++) daan=daan^((i*ans[i]%mod+mod)%mod),ans[i]=tr[0];
		print(daan);putchar('\n');daan=0;
	}
}
