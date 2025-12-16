#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		f=(ch=='-'?-1:f);
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void write(ll x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return ;
	}
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10+48);
}
void writech(ll x,char ch)
{
	write(x);
	putchar(ch);
}
const ll mod=998244353;
ll c[5001][5001],s[5001][5001];
struct node{
	int v,id;
}a[5001];
int _2[5001];
bool cmp(node x,node y)
{
	if(x.v==y.v)return x.id<y.id;
	return x.v>y.v;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c[0][0]=1;
	s[0][0]=1;
	_2[0]=1;
	for(int i=1;i<=5000;i++)
	{
		_2[i]=_2[i-1]*2%mod;
		c[i][0]=1;
		s[i][0]=1;
		for(int j=1;j<=5000;j++)
		{
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
			s[i][j]=(s[i][j-1]+c[i][j])%mod;
		}
	}
	int C=read(),T=read();
//	T=1;
	while(T--)
	{
		int n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			a[i].v=read();
			a[i].id=i;
//			cout<<a[i].v<<'\n';
		}
		sort(a+1,a+n+1,cmp);
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
			ll l=1,r=n,ql=0,qr=0,qrr=0;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(a[mid].v>=a[i].v*2)ql=mid,l=mid+1;
				else r=mid-1;
			}
			l=1,r=n;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(a[mid].v>a[i].v||(a[mid].v==a[i].v&&a[mid].id<a[i].id))qr=mid,l=mid+1;
				else r=mid-1;
			}
			l=1,r=n;
			while(l<=r)
			{
				int mid=l+r>>1;
				if(a[mid].v>a[i].v)qrr=mid,l=mid+1;
				else r=mid-1;
			}
			if(qr==0)continue;
//			cout<<"case"<<i<<' '<<ql<<' '<<qr<<'\n';
			for(int j=ql+1;j<=qrr;j++)
			{
				l=1,r=n;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(a[mid].v>a[j].v||(a[mid].v==a[j].v&&a[mid].id<a[j].id))ql=mid,l=mid+1;
					else r=mid-1;
				}
//				cout<<"ql"<<' '<<ql<<' '<<a[j].v<<'\n';
				ll y=qr-ql-1;
				l=1,r=n;
				int xxd=n+1;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(a[mid].v<a[j].v-a[i].v)xxd=mid,r=mid-1;
					else l=mid+1;
				}
//				cout<<j<<' '<<y<<' '<<xxd<<' '<<c[y+ql][m-2-ql]*_2[n-xxd+1]%mod<<'\n';
				if(m-2-ql<0||y+ql<m-2-ql)continue;
				ans+=c[y+ql][m-2-ql]*_2[n-xxd+1]%mod;
				ans%=mod;
//				cout<<ans<<'\n';
			}
			
		}
		writech(((_2[n]-ans)%mod+mod)%mod,'\n');
	}
	return 0;
}

