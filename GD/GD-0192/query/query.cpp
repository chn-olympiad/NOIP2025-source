#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=3010+10;
int n,q;
ll a[N],f[N][N][15];
ll ask(int x,int l,int r)
{
	int k=log2(r-l+1);
	return max(f[x][l][k],f[x][r-(1<<k)+1][k]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]),a[i]+=a[i-1];
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j+i-1<=n;j++)
			f[i][j][0]=a[j+i-1]-a[j-1];
		for(int j=1;j<=12;j++)
			for(int k=1;k+(1<<j-1)<=n;k++)
				f[i][k][j]=max(f[i][k][j-1],f[i][k+(1<<j-1)][j-1]);
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			ll k=-1e18;
			for(int j=l;j<=r;j++)
				k=max(k,ask(j,max(i-j+1,1),min(n-j+1,i)));
			ans^=(ull)i*k;
//			cout<<k<<' ';
		}
//		cout<<endl;
		cout<<ans<<endl;
	}
	return 0;
}

