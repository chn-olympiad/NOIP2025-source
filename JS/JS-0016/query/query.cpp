#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
bool _;
const int inf=0x1f1f1f1f1f1f1f1fll;
int n,m;
int a[50020];
int sum[50020];
int L[2010],R[2010];
bool isA=true,isB=true;
namespace __Sub1
{
	int val[3020];
	signed ans[3020][3020];
	int q[3020],l,r;
	void work(int len)
	{
		for(int i=1;i+len-1<=n;i++) val[i]=sum[i+len-1]-sum[i-1];
		l=1;r=0;
		for(int i=1;i<=n;i++)
		{
			while(l<=r && q[l]<i-len+1) l++;
			if(i<=n-len+1)
			{
				while(l<=r && val[q[r]]<val[i]) r--;
				q[++r]=i;
			}
			ans[i][len]=val[q[l]];
		}
	}
	int mx[3020][11];
	int lg[3020];
	ull res[2010];
	inline int query(int l,int r){return max(mx[l][lg[r-l+1]],mx[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);}
	void solve()
	{
		for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;i++) work(i);
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++) mx[j][0]=ans[i][j];
			for(int k=1;k<=11;k++) for(int j=1;j+(1<<k)-1<=n;j++) mx[j][k]=max(mx[j][k-1],mx[j+(1<<(k-1))][k-1]);
			for(int j=1;j<=m;j++) res[j]^=ull(query(L[j],R[j]))*ull(i);
		}
		for(int i=1;i<=m;i++) printf("%llu\n",res[i]);
	}
}
namespace __Sub6
{
	int val[50020];
	int q[50020],l,r;
	ull solve(int len)
	{
		ull ans=0;
		for(int i=1;i+len-1<=n;i++) val[i]=sum[i+len-1]-sum[i-1];
		l=1;r=0;
		for(int i=1;i<=n;i++)
		{
			while(l<=r && q[l]<i-len+1) l++;
			if(i<=n-len+1)
			{
				while(l<=r && val[q[r]]<val[i]) r--;
				q[++r]=i;
			}
			ans^=ull(val[q[l]])*ull(i);
		}
		return ans;
	}
	void solve()
	{
		for(int i=1;i<=m;i++) printf("%llu\n",solve(L[i]));
	}
}
namespace __Sub8
{
	int ans[50020][35];
	int mx[50020][33][33];
	void solve()
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=32;j++)
			{
				ans[i][j]=-inf;
				for(int l=max(1ll,i-j+1),r=l+j-1;r<=min(n,i+j-1);l++,r++) ans[i][j]=max(ans[i][j],sum[r]-sum[l-1]);
			}
			for(int l=1;l<=32;l++)
			{
				mx[i][l][l]=ans[i][l];
				for(int r=l+1;r<=32;r++) mx[i][l][r]=max(mx[i][l][r-1],ans[i][r]);
			}
		}
		for(int i=1;i<=m;i++)
		{
			ull res=0;
			for(int j=1;j<=n;j++) res^=ull(mx[j][L[i]][R[i]])*ull(j);
			printf("%llu\n",res);
		}
	}
}
bool __;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
	cin>>m;
	for(int i=1;i<=m;i++)
	{
		scanf("%lld%lld",&L[i],&R[i]);
		if(L[i]!=R[i]) isA=false;
		if(R[i]>32) isB=false;
	}
	if(n<=3000)
	{
		__Sub1::solve();
		return 0;
	}
	if(isA)
	{
		__Sub6::solve();
		return 0;
	}
	if(isB)
	{
		__Sub8::solve();
		return 0;
	}
}
