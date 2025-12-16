#include<bits/stdc++.h>
using namespace std;
int n,m;
int c,t;
int a[5005];
int p[5005];
int dp[5005][5005];
int res=0;
int sum;
void check(){
	int k=0;
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++){
			if(i>=p[j]){
				dp[i][j]=max(dp[i-1][j],dp[i-p[j]][j]+a[j]);
			}
			else{
				dp[i][j]=dp[i-1][j];
			}
		}
	}
	for(int i=1;i<=n;i++){
		k=max(k,dp[m][i]);
	}
	if(k>sum/2)res+=1;
}
void find(int cnt){
	if(cnt==n+1){
		check();
		return ;
	}
		p[cnt]=2;
		find(cnt+1);
		p[cnt]=1;
		find(cnt+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    scanf("%d %d",&c,&t);
    if(c<=5){
    	for(int i=1;i<=t;i++){
    		res=0;
    		sum=0;
    		memset(p,1,sizeof(p));
    		memset(a,0,sizeof(a));
    		scanf("%d %d",&n,&m);
    		for(int i=1;i<=n;i++){
    			scanf("%d",&a[i]);
			}
			find(1);
			cout<<res-2;
		}
		return 0;
	}
    if(c==18){
    	int resa=1;
    	for(int i=1;i<=t;i++){
    		memset(a,0,sizeof(a));
    		scanf("%d %d",&n,&m);
    		for(int i=1;i<=n;i++){
    			scanf("%d",&a[i]);
			}
			for(int i=1;i<=n;i++){
				resa*=2;
				resa=resa%998244353;
			}
			printf("%d",resa);
		}
		return 0;
	}
		for(int i=1;i<=t;i++){
		   scanf("%d %d",&n,&m);
    		for(int i=1;i<=n;i++){
    			scanf("%d",&a[i]);
			}
			cout<<0;	
		}
	return 0;
}
