#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll T,n,m,x,sum,p=998244353;
int f[8005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&T);
	for(ll I=1;I<=T;I++)
	{
		scanf("%d%d",&n,&m);sum=4000;
		for(int i=1;i<=n;i++)f[i]=0;
		for(int i=1;i<n;i++)
		{
			scanf("%d",&x);
			f[x]++;
		}
		for(int i=2;i<=8000;i++)sum+=f[i];
		printf("%d\n",sum);
	}
	return 0;
}

