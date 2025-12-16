#include<bits/stdc++.h>
using namespace std;
long long x[10005];
long long y[10005];
int n,m;
int res=0;
bool b[10005];
int jj=1;
int dp[10005][10005]={0};//花费i元买第j个糖最多可获得的糖数 
void dfs(int cnt,int p){
	if(p>m){
		res=max(res,cnt-1);
		return;
	}
	for(int i=1;i<=n;i++){
		long long k;
		bool fl;
		if(b[i]==0){
		    b[i]=1;	
		    k=p+x[i];
		    fl=0;
		}
		else{
		    b[i]=0;	
		    k=p+y[i];
		    fl=1;
		} 
		    dfs(cnt+1,k); 
		if(fl==0)b[i]=0;
		else b[i]=1;
	}
	
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %d",&n,&m);
    int flag=1;
    memset(b,0,sizeof(b));
    for(int i=1;i<=n;i++){
    	scanf("%d %d",&x[i],&y[i]);
    	if(x[i]!=y[i])flag=0;
	}
    if(n<=10&&m<=20){
    	dfs(0,0);
	}
    else{
    	if(flag==1){
    		for(int i=1;i<=m;i++){
    			for(int j=1;j<=n;j++){
    				if(i>=x[j]){
    				    dp[i][j]=max(dp[i-1][j],dp[i-x[j]][j]+1);	
					}
					else{
						dp[i][j]=dp[i-1][j];
					}
				}
			}
			for(int i=1;i<=n;i++){
				res=max(res,dp[m][i]);
			}
		}
		else{
			for(int i=1;i<=m;i++){
    			for(int j=1;j<=n;j++){
    				if(i>=x[j]){
    				    dp[i][j]=max(dp[i-1][j],dp[i-x[j]][j]+1);	
					}
					else{
						dp[i][j]=dp[i-1][j];
					}
				}
			}
			for(int i=1;i<=n;i++){
				res=max(res,dp[m][i]);
			}
		}
	}
	printf("%d",res);
	return 0;
}
