#include<bits/stdc++.h>
using namespace std;
#define int long long
int n;
int m;
int const D=1e5+50;
struct Node{
	int a,b;
};
Node q[D];
int const E=1e8+50;
int dp[E];
int c[E];
int max1=-1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&q[i].a,&q[i].b);
	} 
	for(int i=1;i<=n;i++){
		for(int j=q[i].a;j<=m;j++){
			int u;
			u=q[i].a;
			if(j-u>=0){
				if(c[j-u]==0){
					if(dp[j-u]+1>dp[j]){
						dp[j]=dp[j-u]+1;
						c[j]=(c[j-u]+1)%2;
					}
				}
			}
			u=q[i].b;
			if(j-u>=0){
				if(c[j-u]==1){
					if(dp[j-u]+1>dp[j]){
						dp[j]=dp[j-u]+1;
						c[j]=(c[j-u]+1)%2;
					}
				}
			}
		}
	}
	for(int i=1;i<=m;i++)max1=max(max1,dp[i]);
	cout<<max1;
	return 0;
}
