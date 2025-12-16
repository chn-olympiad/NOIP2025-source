#include<bits/stdc++.h>
using namespace std;
namespace sol
{
	#define int long long
	const int mod=1e9+7; 
	int a[5010],da[5010],jc[5010],inv[5010];
	struct node
	{
		int a,w,p;
	}b[5010];
	bool cmp(node a,node b)
	{
		if(a.a*b.w==b.a*a.w)
		{
			if(a.w!=b.w)return a.w>b.w;
			return a.p<b.p;
		}
		return a.a*b.w>b.a*a.w;
	}
	int qpow(int a,int b)
	{
		int res=1;
		while(b)
		{
			if(b&1)res=1ll*res*a%mod;
			a=1ll*a*a%mod;
			b>>=1;
		}
		return res;
	}
	int C(int n,int m)
	{
		return jc[n]*inv[m]%mod*inv[n-m]%mod;
	}
	void solve()
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=10)
		{
			int ou=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++)
				{
					if(i&(1<<j-1))b[j]={a[j],1,j};
					else b[j]={a[j],2,j};
				}
				sort(b+1,b+1+n,cmp);
				int dm=m;
				long long sum=0,ans=0;
				for(int j=0;j<(1<<n);j++)
				{
					long long res=0,cost=0;
					for(int k=1;k<=n;k++)
						if(j&(1<<k-1))res+=b[k].a,cost+=b[k].w;
					if(cost<=m)ans=max(ans,res);
				}
				for(int j=1;j<=n;j++)
				{
					if(dm>=b[j].w)dm-=b[j].w,sum+=b[j].a;
				}
				if(sum==ans)ou++;
			}
			cout<<ou<<'\n';
		}
		else
		{
			if(m==2)
			{
				long long ans=1;
				for(int i=1;i<=n;i++)da[i]=a[i];
				sort(da+1,da+1+n);
				int cnt=0;
				for(int i=1;i<=n;i++)if(da[i]==da[n])cnt++;
				int dn=unique(da+1,da+1+n)-da-1;
				if(da[dn-2]+da[dn-1]<=da[n])ans+=qpow(n-cnt);
				for(int i=1;i<=cnt;i++)ans+=C(cnt,i)*qpow(2,n-cnt)%mod<<'\n';
				cout<<ans%mod<<'\n';
			}
			else cout<<qpow(2,n)<<'\n';
		}
	}
	signed main()
	{
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
		jc[0]=1;
		for(int i=1;i<=5000;i++)jc[i]=jc[i-1]*i%mod;
		for(int i=0;i<=5000;i++)inv[i]=qpow(jc[i],mod-2);
		int c,t;
		cin>>c>>t;
		while(t--)solve();
		return 0;
	}
}
signed main()
{
 	sol::main();
	return 0;
}

/*
小R在做可分割背包  
sort(性价比)后 ans+=(ai/wi)*2，m为奇数最后再加
此时怎么定价都对 
但物品不可分割
买前面几个或全选完就对

 
1.全选完
for(int i=1;i<=m-n;i++)ans+=C(n,i)

2.选前面几个 
for(int i=max(m-n+1,0);i<=n;i++)
{
	if(i==n)ans++,continue;
	不合法仅当买不起wi=2的? (WA) 
	最贵的买不起的ai大于最小的两个ai之和 
	big ai,small aj,ak
	2li-lj>lk lj<li<=lk 
	ai-aj>ak
	枚举(i,j,k) wi=2 wj=wk=1
	after sort:z (no 2) j(empty)i(no 1)k
	j<z<k wz=2
	 
	ans+=C(n,i)-res;
}
*/

