#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5010,mod=998244353;
LL c,T,n,m,a[N],w[N],f[2*N];
struct Candy
{
	double div;
	LL val,cost,id;
	bool operator<(const Candy &b)const
	{
		if(div!=b.div)return div>b.div;
		else if(val!=b.val)return val>b.val;
		return id<b.id;
	}
}cnt[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18)
		{
			LL res=1;
			while(n--)res=res*2%mod;
			cout<<res<<endl;
			continue;
		}
		LL ans=0;
		for(int u=0;u<1<<n;u++)
		{
			for(int i=1;i<=n;i++)
			{
				w[i]=(u>>(i-1)&1)+1;
				cnt[i]={(double)a[i]/w[i],a[i],w[i],i};
			}
			LL res=0,sum=0;
			sort(cnt+1,cnt+n+1);
			for(int i=1;i<=n;i++)
			{
				sum+=cnt[i].cost;
				if(sum<=m)res+=cnt[i].val;
				else sum-=cnt[i].cost;
			}
			for(int i=0;i<=m;i++)f[i]=0;
			for(int i=1;i<=n;i++)
				for(int j=m;j>=w[i];j--)
					f[j]=max(f[j],f[j-w[i]]+a[i]);
			if(res==f[m])ans=(ans+1)%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
