#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<queue>
#define int long long
#define mod 998244353
#define INF 1000000000000000000
using namespace std;
int T,n,m,a[100001],b[100001],id[100001],C[5011][5011],pw2[5011],pw2sum[5011],ans;
void MOD(int &x)
{
	x=(x>=mod?x-mod:x);
}
bool cmp(int i,int j)
{
	if(a[i]*b[i]==a[j]*b[j]) return b[i]<b[j];
	return a[i]*b[i]>a[j]*b[j];
}
void dfs(int w)
{
	if(w==n+1)
	{
		for(int i=1;i<=n;i++) id[i]=i;
		sort(id+1,id+n+1,cmp);
		int sum=0,qval=0;
		for(int i=1;i<=n;i++)
		{
			sum+=3-b[id[i]];
			if(b[id[i]]==2) qval=a[id[i]];
			if(sum>=m)
			{
				if(sum==m) return;
				int now=i,pval=0;
				while(now<=n&&b[id[now]]==1) now++;
				if(now!=n+1) pval=a[id[now]];
				if(qval&&pval+qval<a[id[i]])
				{
//					for(int i=1;i<=n;i++)
//					{
//						cout<<a[id[i]]<<" "<<b[id[i]]<<" "<<sum<<" "<<m<<"\n";
//					}
					ans++;
				}
				return;
			}
		}
		return;
	}
	b[w]=1;
	dfs(w+1);
	b[w]=2;
	dfs(w+1);
}
signed main()
{
//	freopen("sale11.in","r",stdin);
//	freopen("sale11.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>T;
	cin>>T;
	C[0][0]=1;
	pw2[0]=1;
	pw2sum[0]=1;
	for(int i=1;i<=5000;i++)
	{
		pw2[i]=pw2[i-1]*2%mod;
		MOD(pw2sum[i]=pw2sum[i-1]+pw2[i]);
		C[i][0]=1;
		for(int z=1;z<=i;z++)
		{
			MOD(C[i][z]=C[i-1][z]+C[i-1][z-1]);
		}
	}
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1,greater<int>());
//		for(int i=1;i<=n;i++)
//		{
//			cout<<a[i]<<" ";
//		}
//		cout<<"\n";
		for(int i=1;i<=n;i++)
		{
			int pos=n;
			while(a[pos]*2<=a[i]) pos--;
			int nowsum=i-1;
			int itemnum=pos-1;
			int zz=pos+1;
			for(int j=pos;j>=1;j--)
			{
				if(j==i) continue;
				//有一些物品要么 1 要么 2，有一些 0/1
				itemnum--;
				if(m-2-nowsum<0||itemnum<m-2-nowsum) continue;
				int qcho=C[itemnum][m-2-nowsum];
				int hnum=n-pos;
				while(zz<=n&&a[zz]+a[j]>=a[i]) zz++;
				if(zz<=n)
				{
					(ans+=qcho*pw2sum[n-zz])%=mod;
				}
//				for(int k=pos+1;k<=n;k++) //后 1 
//				{
//					hnum--;
//					if(a[k]+a[j]<a[i])
//					{
////						cerr<<k<<" ";
//						(ans+=qcho*pw2[hnum])%=mod;
//					}
//				}
//				cerr<<"\n"<<zz<<"\n";
				if(a[j]<a[i])
				{
//					cerr<<i<<" "<<j<<" "<<0<<" : "<<qcho<<"\n";
					MOD(ans+=qcho);
				}
			}
		}
		cout<<((pw2[n]-ans)%mod+mod)%mod<<"\n";
	}
}
/*
一般情况下都是对的
错误来源是你某一次操作买了 1，导致最后有 2 没法买，然后你找了很劣的 1
也就是你的策略要么是这种，要么舍弃最后一个 1，数舍弃最后一个 1 更优的方案数。
不妨枚举最后一个 1 的位置，那么对前面有限制
怎么做？枚举 2，每个点要么选 1，2 都在它前面，要么选 1 在它前面。然后我要钦定一个总和，我还要找到大于它最大的 1.
枚举这个 1，条件是简单的。然后排在我后面的条件也是简单的。 

1 1
5 2
314776864 314776864 569094884 254318020 284547442
*/
