#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
int n,q;
int a[200001];
int ma[200001][21];
int gt(int x,int y)
{
	if(x>y) return -2e18;
	int k=log2(y-x+1);
	return max(ma[x][k],ma[y-(1<<k)+1][k]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1],ma[i][0]=a[i];
	for(int j=1;j<=20;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			ma[i][j]=max(ma[i][j-1],ma[i+(1<<(j-1))][j-1]);
		}
	}
	cin>>q;
	int ee=0;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			int cnt=-2e18;
			for(int L=max(1ll,i-r+1);L<=i;L++)
			{
				cnt=max(cnt,gt(max(i,L+l-1),min(n,L+r-1))-a[L-1]);
			}
			ans^=1ull*cnt*i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
