#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
int const N=1e6+5;
int q,n,a[N],st[N][20];
void init()
{
	for(int i=0;i<=n;i++)
		st[i][0]=a[i];
	for(int i=1;i<20;i++)
		for(int j=0;j+(1<<i)-1<=n;j++)
			st[j][i]=min(st[j][i-1],st[j+(1<<(i-1))][i-1]);
}
int get(int l,int r)
{
	l=max(l,0ll),r=min(r,n);
	int k=log2(r-l+1);
	return min(st[l][k],st[r-(1<<k)+1][k]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
	init();
	cin>>q;
	ull ans;
	int l,r;
	while(q--)
	{
		ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			int k=-1e18;
			for(int j=max(i,l);j<=n&&j<=i+r-1;j++)
			{
				k=max(k,a[j]-get(j-r,min(j-l,i-1)));
			}
			ans^=(ull)(i)*(ull)(k);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
