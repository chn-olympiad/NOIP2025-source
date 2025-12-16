#include<cstdio>
#include<bits/stdc++.h>
using namespace std;

int n,m;
int a[10010],b[10010];
int dp[10010];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	memset(dp,0,sizeof dp);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=1;j--)
		{
			dp[j]=dp[j];
			int k=1,w=0;
			while(w<=j)
			{
				if(k%2!=0)
				w+=a[i];
				else w+=b[i];
				if(w<=j)
				{
				if(k%2!=0)
				{
					dp[j]=max(dp[j],dp[j-w]+k);
				}
				else{
					dp[j]=max(dp[j],dp[j-w]+k);
				}
				}
				if(w>=j) break;
				k++;
			}
		}
	}
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=1;j<=m;j++)
//		cout<<dp[i][j]<<' ';
//		cout<<endl;
//	}
	cout<<dp[m]<<endl;
	return 0;
 } 
 /*
 2 10
 4 1
 3 3
 */
