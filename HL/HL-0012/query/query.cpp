#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
constexpr int N=5e4+5,K=log2(N)+1;
int st[N][K],st2[N][K],a[N],sum[N],val[N],mx1[N],mx2[N];
unsigned long long ans;
int n,q,k,l,r;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)	cin>>a[i],st[i][0]=st2[i][0]=i,sum[i]=a[i]+sum[i-1];
	k=log2(n);
	for(int i=1;i<=k;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			int x1=st[j][i-1],x2=st[j+(1<<i-1)][i-1];
			if(sum[x2]>sum[x1])	st[j][i]=x2;
			else	st[j][i]=x1;
		}
	}
	for(int i=1;i<=k;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			int x1=st2[j][i-1],x2=st2[j+(1<<i-1)][i-1];
			if(sum[x2]<sum[x1])	st2[j][i]=x2;
			else	st2[j][i]=x1;
		}
	}
	cin>>q;
	while(q--)
	{
		ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)	val[i]=mx1[i]=mx2[i]=0;
		for(int i=1;i+l-1<=n;i++)
		{
			int ll=i+l-1,rr=min(i+r-1,n);
			int k=log2(rr-ll+1);
			int x1=st[ll][k],x2=st[rr-(1<<k)+1][k];
			if(sum[x1]>sum[x2])	mx1[i]=sum[x1]-sum[i-1];
			else	mx1[i]=sum[x2]-sum[i-1];
		}
		for(int i=l;i<=n;i++)
		{
			int ll=max(1ll,i-r+1),rr=i-l+1;
			int k=log2(rr-ll+1);
			int x1=st2[ll][k],x2=st2[rr-(1<<k)+1][k];
			if(sum[x1]<sum[x2])	mx2[i]=(sum[i]-sum[x1-1]);
			else	mx2[i]=(sum[i]-sum[x2-1]);
		}
		for(int i=1;i<=n;i++)
		{
			if(mx1[i]+mx2[i]-a[i]>mx1[i]&&mx1[i]+mx2[i]-a[i]>mx2[i])	val[i]=mx1[i]+mx2[i]-a[i];
			else if(mx1[i]>mx2[i])	val[i]=mx1[i];
			unsigned long long res=i*val[i];
			ans^=res;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
1
1 2
*/
