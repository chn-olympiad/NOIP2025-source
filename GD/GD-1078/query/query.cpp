#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+1;
int n,q,a[N],sum[N],st[N][21];
inline int query(int l,int r)
{
	if(l>r)return -1e18;
	int k=log2(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		st[i][0]=sum[i];
	}
	for(int j=1,i;j<=20;++j)
	{
		for(i=1;i+(1<<j)-1<=n;++i)st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	}
	cin>>q;
	int l,r;
	unsigned int ans;
	while(q--)
	{
		cin>>l>>r;
		ans=0;
		for(int i=1,j,maxn;i<=n;++i)
		{
			maxn=-1e18;
			for(j=max(i-r+1,1ll);j<=i;++j)
			{
				maxn=max(maxn,query(max(j+l-1,i),min(j+r-1,n))-sum[j-1]);
			}
			ans^=(unsigned int)(maxn*i);
		}
		cout<<ans<<"\n";
	}
}

