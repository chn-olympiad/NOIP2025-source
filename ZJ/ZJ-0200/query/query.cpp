#include<bits/stdc++.h>
using namespace std;
inline int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		s=(s<<3)+(s<<1)+(ch^48);
		ch=getchar();
	}
	return s*w;
}
inline void print(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	if(x>=10)print(x/10);
	putchar(x%10+48);
}
const int inf=2e9;
int n,q,Log[1000010],a[1000010],sum[1000010];
struct node
{
	int id,l,r,ma;
}C[1000010];
inline void build(int id,int l,int r)
{
	C[id].l=l;
	C[id].r=r;
	C[id].ma=-inf;
	if(l==r)
	{
		return;
	}
	int mid=l+r>>1;
	build(id<<1,l,mid);
	build(id<<1|1,mid+1,r);
}
inline void update(int id,int x,int y,int v)
{
	if(x<=C[id].l&&C[id].r<=y)
	{
		C[id].ma=max(C[id].ma,v);
		return;
	}
	int mid=C[id].l+C[id].r>>1;
	if(x<=mid)
	{
		update(id<<1,x,y,v);
	}
	if(y>mid)
	{
		update(id<<1|1,x,y,v);
	}
}
inline int query(int id,int x)
{
	if(C[id].l==C[id].r)return C[id].ma;
	int mid=C[id].l+C[id].r>>1,res=C[id].ma;
	if(x<=mid)res=max(res,query(id<<1,x));
	else res=max(res,query(id<<1|1,x));
	return res;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	while(q--)
	{
		build(1,1,n);
		int L=read(),R=read();
		for(int len=L;len<=R;len++)
		{
			for(int l=1;l+len-1<=n;l++)
			{
				int r=l+len-1;
//				cout<<"lr:"<<l<<' '<<r<<" "<<sum[r]-sum[l-1]<<'\n';
				update(1,l,r,sum[r]-sum[l-1]);
			}
		}
		unsigned long long ans=0;
		for(unsigned long long i=1;i<=n;i++)
		{
			unsigned long long k=query(1,i);
			unsigned long long tmp=i*k;
			ans=(ans^tmp);
//			print(query(1,i));
//			putchar(' ');
		}
//		print(ans);
		cout<<ans<<"\n";
	}
	
}
