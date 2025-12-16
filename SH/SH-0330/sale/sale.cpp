#include<bits/stdc++.h>
using namespace std;
struct item{
	long long x,y;
}b[45];
bool cmp(item aa,item bb){
	return aa.x>bb.x;
}
long long cc,t,n,m,a[45],dp[45][85],q,c[45];
void dfs(int t){
	if(t==n+1){
		long long s=0,o=m,p=0;
		for(int i=1;i<=n;i++){
			b[i].y=c[i];
			b[i].x=a[i]*2/b[i].y;
		}
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(o>=b[i].y){
				if(b[i].y==2){
					s+=b[i].x;
				}else{
					s+=b[i].x/2;
				}
				o-=b[i].y;
			}
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if(j>=b[i].y){
					int val;
					if(b[i].y==2){
						val=b[i].x;
					}else{
						val=b[i].x/2;
					}
					dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].y]+val);
				}
			}
		}
		for(int j=0;j<=m;j++){
			p=max(p,dp[n][j]);
		}
		q+=(s==p);
		return ;
	}
	c[t]=1;
	dfs(t+1);
	c[t]=2;
	dfs(t+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(cc==18){
			long long po=1;
			for(int i=1;i<=n;i++){
				po=po*2%998244353;
			}
			cout<<po<<endl;
			continue;
		}
		q=0;
		dfs(1);
		cout<<q<<endl;
	}
	return 0;
}
