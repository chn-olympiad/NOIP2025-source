#include<bits/stdc++.h>
using namespace std;
const int N=5050;
int dp[N][N];
pair<int,int>sto[N]
int main()
{
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			int a;
			scanf("%d",&a);
			sto[i].first=a;
			sto[i].second=i;
		}
		sort(sto+1,sto+n+1);
		for(int i=1;i<=n;i++)//money
		{
			for(int j=1;j<=n;j++)
			{
				
			}
		}
	}
	return 0;
}
