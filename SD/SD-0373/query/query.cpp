#include<bits/stdc++.h>
using namespace std;
const int N = 50005;
long long n,a[N],q,lj,rj,mxxk,cnt;
uint64_t b[N<<2];
//candycndycdycdy
struct Segtree
{
	long long l,r;
	long long data;
}t[N<<2];
void pushup(long long o)
{
	t[o].data=t[o<<1].data+t[o<<1|1].data; 
}
void build(long long o,long long l,long long r)
{
	t[o].l=l;
	t[o].r=r;
	if(l==r)
	{
		t[o].data=a[l];
		return;
	}
	long long mid=l+r>>1;
	build(o<<1,l,mid);
	build(o<<1|1,mid+1,r);
	pushup(o);
}
long long query(long long o,long long l,long long r)
{
	if(l<=t[o].l&&t[o].r<=r)
	{
		return t[o].data;
	}
	long long mid = t[o].l+t[o].r>>1;
	long long ans=0;
	if(l<=mid)
	{
		ans+=query(o<<1,l,r);
	}
	if(r>mid)
	{
		ans+=query(o<<1|1,l,r);
	}
	return ans;
}
//freopen//freopen//freopen//freopen
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	build(1,1,n);
	cin>>q;
	for(int z=1;z<=q;z++)
	{
		cin>>lj>>rj;
		for(int i=1;i<=cnt;i++)b[i]=0;
		cnt=0;
		for(int i=1;i<=n;i++)//duriing i best good qujian 
		{
			mxxk=-99999999;
			long long p = i;
			for(int u=lj/*max(1ll,p-rj+1)*/;u<=rj/*min(n,p+rj+1)*/;u++)//down l point
			{
				for(int y=1;y<=n;y++)//up length
				{
					if((y+u-1<=n)&&p>=y&&p<=(u+y-1))
					{
						mxxk=max(mxxk,query(1,y,u+y-1));
					}
					else
					{
						continue;
					}
				}
			}
			b[++cnt]=mxxk*i;
		}
		for(int i=2;i<=cnt;i++)
		{
			b[1]=b[1]^b[i];
		}
		cout<<b[1]<<endl;
	}
	return 0;
}

