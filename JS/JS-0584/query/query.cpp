#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned int
const int siz=5e4+10;
int a[siz],sum[siz],n,q[siz];
int cc(int i,int k){return sum[i+k-1]-sum[i-1];}
vector<int> mx[siz];
vector<int> st[siz][18];
int ask(int cf,int l,int r)
{
	int k=log2(r-l+1);
//	cerr<<st[cf][k][l]<<' '<<st[cf][k][r-(1<<k)+1]<<' '<<k<<' '<<r-(1<<k)+1<<'\n';
	return max(st[cf][k][l],st[cf][k][r-(1<<k)+1]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,m;
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>m;
	int lim=(n<=10000?n:32);
//	cerr<<lim<<'\n';
	for(int len=1;len<=n;len++)
	{
		int hd=1,ta=0;
		mx[len].push_back(-2e9);
		for(int j=1;j<=n;j++)
		{
			if(j+len-1<=n)
			{
			//	cerr<<cc(q[ta],len)<<' '<<cc(j,len)<<'\n';
				while(hd<=ta&&cc(q[ta],len)<cc(j,len))ta--;
				q[++ta]=j;
			}
			mx[len].push_back(cc(q[hd],len));
		//	cerr<<len<<' '<<j<<' '<<cc(q[hd],len)<<' '<<q[hd]+len-1<<'\n';
			while(q[hd]+len-1==j)hd++;
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<18;j++)st[i][j].push_back(-2e9);
		for(int j=1;j<=lim;j++)
		{
			st[i][0].push_back(mx[j][i]);
		//	cerr<<i<<' '<<j<<' '<<mx[j][i]<<'\n';
		}
		for(int k=1;k<18;k++)
			for(int j=1;j+(1<<k)-1<=lim;j++)
			{
				st[i][k].push_back(max(st[i][k-1][j],st[i][k-1][j+(1<<k-1)]));
			//	cout<<st[i][k-1][j]<<' '<<st[i][k-1][j+(1<<k-1)]<<' '<<j<<'\n';
			}
	}
	while(m--)
	{
		int l,r;
		cin>>l>>r;
		ull final=0;
		for(int i=1;i<=n;i++)
		{
			int ans=ask(i,l,r);
			final^=1ull*i*ans;
		//	cerr<<ans<<'\n';
		}
		cout<<final<<'\n';
	}
	return 0;
}
/*
this is JC-S00959
S:100+100+(70->gunmu)+24=269

8:30 query again???



*/
//fropeen(r,".in"stdin)
//fropeen(w,".txt",stderr)
//shushushushushushu