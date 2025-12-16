#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int op,t,n,m,a[N],f[N],g[N],nxt[N],ans,mi[N];
bool cmp(int x,int y){return x>y;}
int c(int x,int y){return (x<y||y<0)?0:g[x]*f[y]%mod*f[x-y]%mod;}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	f[0]=f[1]=g[0]=g[1]=mi[0]=1;
	for(int i=1;i<N;i++) mi[i]=mi[i-1]*2%mod;
	for(int i=2;i<N;i++) f[i]=(mod-mod/i)*f[mod%i]%mod,g[i]=g[i-1]*i%mod;
	for(int i=2;i<N;i++) f[i]=f[i-1]*f[i]%mod;
	cin>>op>>t;
	while(t--)
	{
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			int l=1,r=n,mid;
			while(l<=r)
			{
				mid=(l+r)/2;
				if(a[mid]*2>a[i]) l=mid+1;
				else r=mid-1;
			}
			nxt[i]=l-1;
		}
		for(int x,y,i=1;i<=n;i++)
		{
			x=nxt[i]-i;int nw=n+1;
			for(int j=1;j<=nxt[i];j++)
			{
				if(j==i) continue;
				while(nw>nxt[i]&&a[nw]+a[j]<a[i]) nw--;
				if(nw>n) continue;int as2=mi[n-nw];
				if(j<i)
				{
					y=m-1-2*(i-1-j)-i;
					ans=(ans+c(j-1,y)*as2)%mod;
				}
				else ans=(ans+c(j-2,m-i-1)*as2)%mod;
			}
		}
		cout<<(mi[n]-ans+mod)%mod<<'\n';
		for(int i=0;i<=n+1;i++) a[i]=nxt[i]=0;
	}
	return 0;
}
