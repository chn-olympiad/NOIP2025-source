#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;

int a[5010];

struct node
{
	int x,y,id;
}b[5010];

int dp[15][25];

bool cmp(node a,node b)
{
	if(a.x/a.y!=b.x/b.y) return a.x/a.y>b.x/b.y;
	if(a.x!=b.x) return a.x>b.x;
	return a.id<b.id;
}

int ksm(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b%2) res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
		if(c<=5)
		{
			int cnt=0;
			for(int S=0;S<(1<<n);S++)
			{
				for(int i=1;i<=n;i++) b[i]={a[i],((S>>(i-1))&1)+1,i};
				sort(b+1,b+n+1,cmp);
				int mm=m,res=0;
				memset(dp,0,sizeof(dp));
				for(int i=1;i<=n;i++) if(mm>=b[i].y) mm-=b[i].y,res+=b[i].x;
				for(int i=1;i<=n;i++) for(int j=0;j<=m;j++)
				{
					dp[i][j]=dp[i-1][j];
					if(j>=b[i].y) dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].y]+b[i].x);
				}	
				if(res==dp[n][m]) cnt++;
			}
			cout<<cnt<<endl;
		}
		if(c==18||c==16) cout<<ksm(2,n)<<endl;
	} 
}
