#include<iostream>
using namespace std;
int n,m,a1[100001],a2[100001],da[100001],dp[2001][10001],maxans,t[20000010];
void dfs(int step){
	if(step>n){
		int ans=0,cnt=0;
		for(int i=1;i<step;i++){
			cnt+=da[i];
			if(da[i]%2==0){
			ans+=(a1[i]+a2[i])*(da[i]/2);
			}
			else ans+=(a1[i]+a2[i])*(da[i]/2)+a1[i];
		}
		if(ans<=m)maxans=max(maxans,cnt);
		return ;
	}
	for(int i=0;i<=m;i++){
		da[step]=i;
		dfs(step+1); 
	}
	return ;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int temp=0;
	for(int i=1;i<=n;i++){
		cin>>a1[i]>>a2[i];
		if(a1[i]==a2[i])temp++;
	}
	
	if(n<=10){
		dfs(1);
		cout<<maxans;
		return 0;	
	}

	if(temp==n){
		for(int y=1;y<=n;y++){
			for(int x=1;x<=m;x++){
				 if(a1[y]<=x){
				  	dp[y][x]=max(dp[y-1][x],dp[y][x-a1[y]]+1);
				}
				else dp[y][x]=dp[y-1][x];
			}
		}	
		cout<<dp[n][m];
		return 0;
	}
	
	int temp1=1;
		for(int i=1;i<=2*n;i+=2){
		t[i]=a1[temp1];
		t[i+1]=a2[temp1]+a1[temp1];
		temp1++;
	}
	for(int y=1;y<=2*n;y++){
		for(int x=1;x<=m;x++){
				if(y%2==0){//нчоч
					if(x>=t[y]){
						int k=x/t[y];
						dp[y][x]=max(dp[y-1][x],dp[y-1][x-k*t[y]]+k*2);
					}else dp[y][x]=dp[y-1][x];
				}
		   	 	else {//01
					if(x>=t[y]){
						dp[y][x]=max(dp[y-1][x],dp[y-1][x-t[y]]+1);
					}else dp[y][x]=dp[y-1][x];
		    	}
		}
	}	
	cout<<dp[2*n][m];
	return 0;
} 
/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3
*/
