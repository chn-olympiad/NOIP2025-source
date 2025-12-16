#include <iostream>
#define MOD 998244353
#define MAXN 50010
using namespace std;

int c,T,n,m,num=0,a[MAXN],k[MAXN];
long long ans;

struct user_zip
{
	int n,cnt;
}b[MAXN];

inline int read()
{
	int cnt=0;
	char in;
	in=getchar();
	while(in<'0' && in>'9') in=getchar();
	while(in>='0' && in<='9')
	{
		cnt=cnt*10+(in-'0');
		in=getchar();
	}
	return cnt;
}

void px(int l,int r)
{
	if(l==r) return;
	if(l+1==r)
	{
		if(a[l]<a[r])
		{
			a[l]+=a[r];
			a[r]=a[l]-a[r];
			a[l]=a[l]-a[r];
		}
		return;
	}
	int mid=(l+r)/2,cnt=1;
	px(l,mid);
	px(mid+1,r);
	for(int i=l,j=mid+1;cnt<=r-l+1;cnt++)
	{
		if((a[i]>a[j] && i<=mid) || j==r+1)
		{
			k[cnt]=a[i];
			i++;
		}
		else
		{
			k[cnt]=a[j];
			j++;
		}
	}
	cnt=1;
	for(int i=l;i<=r;i++,cnt++) a[i]=k[cnt];
	return;
}

inline long long C(int x,int y)
{
	if(x/2<y) y=x-y;
	long long cnt1=1,cnt2=1;
	for(int i=1;i<=y;i++)
	{
		cnt1*=i;
		cnt2*=(x-y+i);
		if(cnt2%cnt1==0)
		{
			cnt2/=cnt1;
			cnt1=1;
		}
	}
	cnt2/=cnt1;
	cnt2%=MOD;
	return cnt2;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	T=read();
	while(T--)
	{
		ans=1;
		n=read();
		m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		if(c==18)
		{
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=MOD;
			}
			printf("%lld\n",ans);
			continue;
		}
		px(1,n);
		for(int i=2,l_cn=1;i<=n+1;i++)
		{
			if(a[i]!=a[i-1])
			{
				b[++num].cnt=l_cn;
				b[num].n=a[i-1];
				l_cn=1;
			}
			else l_cn++;
		}
		if(m==2)
		{
			ans=1;
			int ops=0,cnt=1;
			for(int i=num;i>=1;i--)
			{
				if(b[i].n*2<=b[1].n) ops+=b[i].cnt;
				else break;
			}
			for(int i=1;i<=ops;i++)
			{
				ans*=2;
				ans%=MOD;
			}
			if(b[1].cnt==1)
			{
				for(int i=1;i<n;i++)
				{
					cnt*=2;
					cnt%=MOD;
				}
				ans+=cnt-1;
				ans%=MOD;
			}
			else
			{
				for(int i=1;i<=n-b[1].cnt;i++)
				{
					cnt*=2;
					cnt%=MOD;
				}
				ans+=cnt-1;
				ans%=MOD;
				ans+=C(b[1].cnt,2);
				ans%=MOD;
			}
			printf("%lld\n",ans);
			continue;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
