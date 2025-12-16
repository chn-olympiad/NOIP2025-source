#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+10;
#define int long long
int n, q, a[N][20], b[N][20], l[N][20], r[N][20], ll, rr;
int get1(int l,int r)
{
	int t = log2(r-l+1);
	return min(a[l][t],a[r-(1<<t)+1][t]);
}
int get2(int ll,int r)
{
	int t = log2(r-ll+1);
	return max(l[ll][t],l[r-(1<<t)+1][t]);
}
int get3(int l,int rr)
{
	int t = log2(rr-l+1);
	return max(r[l][t],r[rr-(1<<t)+1][t]);
}
int get4(int l,int r)
{
	int t = log2(r-l+1);
	return max(b[l][t],b[r-(1<<t)+1][t]);
}
long long read()
{
	int n=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9') f-=2*(c=='-'), c=getchar();
	while(c>='0'&&c<='9') n=n*10+c-'0', c=getchar();
	return n*f;
}
void wrt(unsigned long long x)
{
	if(x>9) wrt(x/10);
	putchar('0'+x%10);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) a[i][0]=read(),a[i][0]+=a[i-1][0];
	for(int i=1;i<=n;i++) b[i][0]=a[i][0];
	cin>>q;
	int t = log2(n);
	for(int j=1;j<=t;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			a[i][j] = min(a[i][j-1],a[i+(1<<j-1)][j-1]);
		}
	}
	for(int j=1;j<=t;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			b[i][j] = max(b[i][j-1],b[i+(1<<j-1)][j-1]);
		}
	}
	while(q--)
	{
		cin>>ll>>rr;
		if(ll*2-1>=rr)
		{
			for(int i=1;i<=n;i++)
			{
				if(n-i+1>=ll) l[i][0] = get4(i+ll-1,min(n,i+rr-1))-a[i-1][0];
				else l[i][0] = -0x3f3f3f3f;
			}
			for(int i=1;i<=n;i++)
			{
				if(i>=ll) r[i][0] = a[i][0]-get1(max(0*1ll,i-rr),i-ll);
				else r[i][0] = -0x3f3f3f3f;
			}
			for(int j=1;j<=t;j++)
			{
				for(int i=1;i+(1<<j)-1<=n;i++)
				{
					l[i][j] = max(l[i][j-1],l[i+(1<<j-1)][j-1]);
				}
			}
			for(int j=1;j<=t;j++)
			{
				for(int i=1;i+(1<<j)-1<=n;i++)
				{
					r[i][j] = max(r[i][j-1],r[i+(1<<j-1)][j-1]);
				}
			}
			unsigned long long ans = 0;
			for(int i=1;i<=n;i++)
			{
				long long val = max(get2(max(1ll,i-ll+1),i),get3(i,min(n,i+ll-1)));
				ans ^= 1ull*val*i;
			}
			wrt(ans), puts("");
		}
		else
		{
			unsigned long long ans = 0;
			for(int i=1;i<=n;i++)
			{
				long long val = LONG_LONG_MIN;
				for(int k=0;k<rr;k++)
				{
					if(i+k<ll) continue;
					val = max(val,a[i+k][0]-get1(max(0ll,i+k-rr),min(i-1,i+k-ll)));
				}
				ans ^= 1ull*val*i;
			}
			wrt(ans), puts("");
		}
	}
	return 0;
}

