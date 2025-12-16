#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans=0,min_cost=0x3f3f3f3f,temp,f[1005][10005];
bool flag;
struct node{
	int x,y,sum;
}cost[100005];
inline void dfs(int x,int sum,int less){
	if(sum+less/min_cost<=ans) return;
	if(x>n){
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=m;i++){
		int c=0;
		if(i%2==0) c=i/2*cost[x].sum;
		else c=i/2*cost[x].sum+cost[x].x;
		if(less-c>=0) dfs(x+1,sum+i,less-c);
		else break;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>cost[i].x>>cost[i].y;
		cost[i].sum=cost[i].x+cost[i].y;
		if(cost[i].x!=cost[i].y) flag=1;
	}
	if(!flag){
		for(int i=1;i<=n;i++) min_cost=min(min_cost,cost[i].x);
		ans=m/min_cost;
	}
	else{
		if(n<=10 && m<=20){
			for(int i=1;i<=n;i++) min_cost=min(min_cost,min(cost[i].x,cost[i].y));
			temp=m;
			dfs(1,0,temp);			
		}
		else{
			for(int i=1;i<=n;i++){
				for(int j=0;j<=m;j++) f[i][j]=f[i-1][j];
				for(int k=0;k<=m;k++){
					if(k%2==0){
						int temp=k/2*(cost[i].x+cost[i].y);
						for(int j=temp;j<=m;j++) f[i][j]=max(f[i][j],f[i-1][j-temp]+k);
					}
					else{
						int temp=(k-1)/2*(cost[i].x+cost[i].y)+cost[i].x;
						for(int j=temp;j<=m;j++) f[i][j]=max(f[i][j],f[i-1][j-temp]+k);
					}
				}
			}
			for(int i=0;i<=m;i++) ans=max(ans,f[n][i]);
		}
	}
	cout<<ans;
	return 0;
}

