#include<bits/stdc++.h>
#define int __int128
using namespace std;
const int MIN=-1e9;
const int N=2e5+10;
//const int Mod=18446744073709551616;
int in()
{
	int ans=0,ff=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())
	{
		if(c=='-')
		{
			ff*=-1;
		}
	}
	for(;isdigit(c);c=getchar())
	{
		ans=ans*10+c-'0';
	}
	return ans*ff;
}
void out(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10)
	{
		out(x/10);
	}
	putchar(x%10+'0');
}
int n,Q;
int a[N];
int sa[N];
int ans[N];
int tag[N];
int q[N];
int ls(int x)
{
	return x<<1;
}
int rs(int x)
{
	return x<<1|1;
}
void push_up(int p)
{
	ans[p]=max(ans[ls(p)],ans[rs(p)]);
}
void build(int p,int l,int r)
{
	if(l==r)
	{
		ans[p]=MIN;
		tag[p]=MIN;
		return;
	}
	int mid=(l+r)/2;
	build(ls(p),l,mid);
	build(rs(p),mid+1,r);
	push_up(p);
}
void f(int p,int l,int r,int t)
{
	ans[p]=max(ans[p],t);
	tag[p]=max(tag[p],t);
}
void push_down(int p,int l,int r)
{
	int mid=(l+r)/2;
	f(ls(p),l,mid,tag[p]);
	f(rs(p),mid+1,r,tag[p]);
	tag[p]=MIN;
}
void update(int p,int l,int r,int ql,int qr,int k)
{
	if(ql<=l&&qr>=r)
	{
		ans[p]=max(ans[p],k);
		tag[p]=max(tag[p],k);
		return;
	}
	int mid=(l+r)/2;
	push_down(p,l,r);
	if(ql<=mid)
	{
		update(ls(p),l,mid,ql,qr,k);
	}
	if(qr>mid)
	{
		update(rs(p),mid+1,r,ql,qr,k);
	}
	push_up(p);
}
int query(int p,int l,int r,int ql,int qr)
{
	if(ql<=l&&qr>=r)
	{
		return ans[p];
	}
	int mid=(l+r)/2;
	push_down(p,l,r);
	int res=MIN;
	if(ql<=mid)
	{
		res=max(res,query(ls(p),l,mid,ql,qr));
	}
	if(qr>mid)
	{
		res=max(res,query(rs(p),mid+1,r,ql,qr));
	}
	return res;
} 
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=in();
	for(int i=1;i<=n;i++)
	{
		a[i]=in();
		sa[i]=sa[i-1]+a[i]; 
	}
	Q=in();
	while(Q--)
	{
		for(int i=0;i<N;i++)
		{
			ans[i]=MIN;
			tag[i]=MIN;
		}
		build(1,1,n);
		int L=in(),R=in();
		if(n<=3000)
		{
			for(int i=L;i<=R;i++)
			{
				for(int j=1;j<=n;j++)
				{
					if(j+i-1<=n)
					{
						update(1,1,n,j,j+i-1,sa[j+i-1]-sa[j-1]);
					}
				} 
			}
			int res=0;
			for(int i=1;i<=n;i++)
			{
				int tmp=i*query(1,1,n,i,i);
//				out(18446744073709551616);
//				puts("");
				res^=(tmp<0)?(tmp+18446744073709551616):tmp;
			}
			out(res);
			puts("");
		}
		else
		{
			memset(q,0,sizeof q);
			int hh=1,tt=1;
			for(int i=1;i<=n;i++)
			{
				if(sa[i]>=sa[q[tt]])
				{
					q[++tt]=i;
				}
				while(tt>=hh&&q[tt]-q[hh]>R)
				{
					hh++;
				}
				if(q[tt]-q[hh]>=L&&q[tt]-q[hh]<=R)
				{
					update(1,1,n,q[hh],q[tt],sa[q[tt]]-sa[q[hh]-1]);
				}
			}
			int res=0;
			for(int i=1;i<=n;i++)
			{
				int tmp=i*query(1,1,n,i,i);
				res^=(tmp<0)?(tmp+18446744073709551616):tmp;
			}
			out(res);
			puts("");
		}
	}
	return 0;
}

