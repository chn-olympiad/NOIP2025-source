#include<bits/stdc++.h>
using namespace std;

const int MAX=100005;

int n,m;
int a[MAX],b[MAX];
int dp[MAX][2];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n;i++){
	    for(int j=0;j<=m;j++){
	    	if(j>=a[i])dp[j][1]=max(dp[j-a[i]][0]+1,dp[j][1]); 
	    	if(j>=b[i])dp[j][0]=max(dp[j-b[i]][1]+1,dp[j][0]);
		}
	}
	cout<<max(dp[m][0],dp[m][1])<<"\n";
	return 0;
 } 
