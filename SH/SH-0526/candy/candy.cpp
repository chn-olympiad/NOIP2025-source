#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,v;
int cst[2010],p[2010];
int dp[10010];
void pack01(int cst,int p){
	for(int j=v;j>=cst;j--){
		dp[j]=max(dp[j],dp[j-cst]+p);
	}
}
void packcomplete(int cst,int p){
	for(int j=cst;j<=v;j++){
		dp[j]=max(dp[j],dp[j-cst]+p);
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>v;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		cst[2*i-1]=x;
		cst[2*i]=x+y;
		p[2*i-1]=1;
		p[2*i]=2;
	}
	for(int i=1;i<=2*n;i++){
		if(i%2==1)pack01(cst[i],p[i]);
		else packcomplete(cst[i],p[i]);
	}
	cout<<dp[v];
	return 0;
} 
