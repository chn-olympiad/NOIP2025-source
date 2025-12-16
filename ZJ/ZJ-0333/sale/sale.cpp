#include<bits/stdc++.h>
#define int long long
#define rint register int
using namespace std;
const int N=100005,mod=998244353;
int c,T,n,m,ans,a[N],f[N];
struct data{
	int pri,val,sum,id;
}b[N];
bool cmp(data x,data y){return x.val>y.val||x.val==y.val&&x.sum>y.sum||x.val==y.val&&x.sum==y.sum&&x.id<y.id;}
void read(rint &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);read(T);
	for(;T;T--)
	{
		ans=0;
		read(n);read(m);
		for(rint i=1;i<=n;i++) read(a[i]);
		if(n<=20) for(rint S=0;S<(1<<n);S++)
		{
			for(rint i=1;i<=n;i++)
			{
				if(S&(1<<i-1)) b[i]={2,a[i],a[i],i};
				else b[i]={1,a[i]*2,a[i],i};
			}
			sort(b+1,b+n+1,cmp);
			int sum=0,M=m;
			for(rint i=1;i<=n;i++) if(b[i].pri<=M) M-=b[i].pri,sum+=b[i].sum;
			for(rint i=0;i<=m;i++) f[i]=0;
			for(rint i=1;i<=n;i++) for(rint j=m;j>=b[i].pri;j--) f[j]=max(f[j],f[j-b[i].pri]+b[i].sum);
			if(sum==f[m]) ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
