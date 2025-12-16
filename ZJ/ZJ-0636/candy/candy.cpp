#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e5+10;
const int MAXM=1e8+10000;
int x[MAXN],y[MAXN];
int n,m;
int dp[MAXM];
int p(int k,int i){
	if(k==0) return 0;
	return (k/2)*y[i]+((k+1)/2)*x[i];
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			for(int k=0;p(k,i)<=j;k++){
				dp[j]=max(dp[j],dp[j-p(k,i)]+k);
			}
		}
	}
	cout<<dp[m];
	return 0;
}
/*
2 10
4 1
3 3
*/
