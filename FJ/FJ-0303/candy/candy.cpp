#include<bits/stdc++.h>
using namespace std;
int n,candy[100005];
long long m,cost[100005][3],ans=0;
void dfs(long long sum){
	ans=max(sum,ans);
	for(int i=1;i<=n;i++){
		if(cost[i][candy[i]]>m)continue;
		m-=cost[i][candy[i]];
		if(candy[i]==1)candy[i]=2;
		else candy[i]=1;
		dfs(sum+1);
		if(candy[i]==1)candy[i]=2;
		else candy[i]=1;
		m+=cost[i][candy[i]];
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int total=0;
	long long MIN=999999999;
	for(int i=1;i<=n;i++)candy[i]=1;
	for(int i=1;i<=n;i++){
		cin>>cost[i][1]>>cost[i][2];
		if(cost[i][1]==cost[i][2]){
			MIN=min(MIN,cost[i][1]);
			total++;	
		}	
	}
	if(total==n)ans=m/MIN;
	else dfs(0);
	cout<<ans;
	return 0;
}
