#include<bits/stdc++.h>
using namespace std;
__int128 mod=1;
long long n,a[3010],lazy[3010][20010];
void update(long long num,long long id)
{
	lazy[num][id<<1]=max(lazy[num][id<<1],lazy[num][id]);
	lazy[num][(id<<1)+1]=max(lazy[num][(id<<1)+1],lazy[num][id]);
}
void MX(long long num,long long l,long long r,long long x,long long y,long long who,long long id)
{
	if(l>=x&&r<=y)
	{
		lazy[num][id]=max(lazy[num][id],who);
		return;
	}
	update(num,id);
	long long mid=(l+r)>>1;
	if(x<=mid)
	{
		MX(num,l,mid,x,y,who,id<<1);
	}
	if(y>mid)
	{
		MX(num,mid+1,r,x,y,who,(id<<1)+1);
	}
	return;
}
long long find(long long num,long long l,long long r,long long who,long long id)
{
	if(l==r)
	{
		return lazy[num][id];
	}
	update(num,id);
	long long mid=(l+r)>>1;
	if(mid>=who)
	{
		return find(num,l,mid,who,id<<1);
	}
	else
	{
		return find(num,mid+1,r,who,(id<<1)+1);
	}
}
void out(__int128 a)
{
	if(a>=10)
	{
		out(a/10);
	}
	putchar(a%10+'0');
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(long long i=1;i<=64;i++) mod*=2;
	memset(lazy,-0x3f,sizeof(lazy));
	scanf("%lld",&n);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	for(long long i=1;i<=n;i++)
	{
		long long val=0,an=-1e18;
		for(long long j=i;j<=n;j++)
		{
			val+=a[j];
			MX(j-i+1,1,n,i,j,val,1);
		}
	}
	long long q;
	scanf("%lld",&q);
	while(q--)
	{
		long long L,R;
		scanf("%lld%lld",&L,&R);
		__int128 ans=0;
		for(long long i=1;i<=n;i++)
		{
			long long pa=-1e18;
			for(long long j=L;j<=R;j++)
			{
				pa=max(pa,find(j,1,n,i,1));
			}
			__int128 now=(__int128)pa*(__int128)i+mod;
			now%=mod;
			ans^=now;
		}
		out(ans);
		putchar('\n');
	}
}
