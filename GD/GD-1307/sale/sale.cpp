#include<bits/stdc++.h>
using namespace std;
int n,c,t,m;
long long mod=998244353,ans;
struct node
{
	int a,id;
}e[100050];
long long jc[50005],zh[5005][5005];
void init()
{
	zh[0][0]=1;
	for(int i=1;i<=5000;i++)
	{
		zh[i][0]=1;
		for(int j=1;j<=i;j++)
		{
			zh[i][j]=zh[i-1][j]+zh[i-1][j-1];
			zh[i][j]%=mod;
		}
	}
	jc[0]=1;
	for(int i=1;i<=5005;i++) jc[i]=jc[i-1]*2%mod;
}
bool cmp(node q,node p)
{
	return q.a<p.a;
}
bool cmp2(node q,node p)
{
	return q.a>p.a; 
}
int d[100050];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	init();
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			e[i].id=i;
			cin>>e[i].a;
		}
		sort(e+1,e+1+n,cmp2);
		int ff=0;
		for(int i=1;i<n;i++)
		{
			if(e[i].a!=e[i+1].a)
			{
				ff=1;
				break;
			}
		}
		if(ff==0)
		{	
			cout<<jc[n]<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(i==j) continue;
				int u=e[i].a/2;
				if(e[i].a%2==1) u++;
				if(u>e[j].a||u==e[j].a&&e[i].a>e[j].a||u==e[j].a&&e[i].a==e[j].a&&i<j) d[e[i].id]++;
			}
		}
		sort(e+1,e+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			long long ck=n-1-d[e[i].id];
			if(i==n) ck++;
			if(ck>m) continue;
			for(int j=1;j<=m;j++)
			{
				ans+=zh[ck][j]*zh[ck-j][m-j]%mod*jc[d[e[i].id]+ck+1-m]%mod;
				ans%=mod;
			}	
		}
		for(int i=1;i<=n;i++) d[i]=0;
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
}
