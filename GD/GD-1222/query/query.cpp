#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,a[N],sum[N],q,st[N][21],lg[N];
int qmax(int l,int r)
{
	int len=r-l+1,llen=lg[len];
	return max(st[l][llen],st[r-(1<<llen)+1][llen]);
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],st[i][0]=sum[i];
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=20;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++) st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int j=1;j<=n;j++)
		{
			int maxn=-1e18;
			for(int l=j;l>=1;l--)
			{
				int rl=l+L-1,rr=l+R-1;
				if(rr<j) break;
				rl=max(rl,j);
				rr=min(rr,n);
				maxn=max(maxn,qmax(rl,rr)-sum[l-1]);
			}
			ans^=(unsigned long long)(j*(unsigned long long)maxn);
		}
		cout<<ans<<"\n";
	}
}
