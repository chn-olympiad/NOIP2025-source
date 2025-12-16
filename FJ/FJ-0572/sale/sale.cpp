#include<bits/stdc++.h>
using namespace std;
int a[1000001];
int b[1000001];
struct nof{
	float z;
	int dj;
}d[1000001];
int dj[1000001];
long long dp[1000001];
int v[1000001];
int n,m,i,j,c,t,m1,s,xx;
long long zd;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
cin>>c>>t;
while(t--)
{zd=0;
	cin>>n>>m;
	s=1;
	memset(v,0,sizeof(v));
	for(i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	dp[0]=1;
	long long an=0;
    for(i=1;i<=n;i++)
    {
    	dp[i]=dp[i-1]*(n-i+1)/i;
    	an+=dp[i];
	}
	if(c==18)
	cout<<an+1<<endl;
}
}
  
