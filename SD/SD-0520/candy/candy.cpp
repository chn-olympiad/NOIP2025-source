#include<bits/stdc++.h>
#define maxn 100005
using namespace std;
int m,n;long long x[maxn],y[maxn],dp[maxn];bool vaild=true;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) vaild=false;
		y[i]+=x[i];
	}
	if(vaild){
		sort(x+1,x+n+1);
		cout<<m/x[1];
	}
	else{
		for(int i=1;i<=n;i++)
	        for(int j=y[i];j<=m;j++) dp[j]=max(dp[j],dp[j-y[i]]+2);
	    for(int i=1;i<=n;i++)
	        for(int j=m;j>=x[i];j--) dp[j]=max(dp[j],dp[j-x[i]]+1);
	    cout<<dp[m];
	}
	return 0;
} 
