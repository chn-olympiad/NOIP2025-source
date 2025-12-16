#include<bits/stdc++.h>
#define lp long long
using namespace std;
int n;
lp m,x[100005],y[100005];
int dp1[5000005],dp2[5000005];
void solveA(){
	lp minn=1e18;
	for(int i=1;i<=n;++i)
		minn=min(minn,x[i]);
	cout<<(m/minn);
}
void solve_dp(){
	for(int i=1;i<=n;++i)
		for(int j=(x[i]+y[i]);j<=m;++j)
			dp1[j]=max(dp1[j],dp1[j-x[i]-y[i]]+2);
	for(int i=1;i<=n;++i)
		for(int j=m;j>=x[i];--j)
			dp2[j]=max(dp2[j],dp2[j-x[i]]+1);
	int ans=0;
	for(int i=0;i<=m;++i)
		ans=max(ans,dp1[i]+dp2[m-i]);
	cout<<ans;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	bool A=true,B=true;
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) A=false;
		if(x[i]<y[i]) B=false;
	}
	if(A){
		solveA();
		return 0;
	}
//	if(B){
//		solveB();
//		return 0;
//	}
	if(m*n<=40000000){
		solve_dp();
		return 0;
	}
	lp minn=2e9;
	int mini=0;
	for(int i=1;i<=n;++i){
		lp k=max(x[i],y[i]);
		if(k<minn) minn=k,mini=i;
	}
	for(int i=1;i<=n;++i)
		if(mini!=i)
			if(min(x[i],y[i])<minn){
				B=false;
				break;
			}
	if(B){
		lp ans=((m/(x[mini]+y[mini]))<<1);
		m=m%minn;
		if(m>=x[mini]) ++ans;
		cout<<ans;
		return 0;
	}
	minn=2e9;
	lp mi=2e9;
	for(int i=1;i<=n;++i)
		minn=min(minn,x[i]+y[i]),mi=min(mi,x[i]);
	if((m%minn)>=mi) m=m+minn;
	cout<<(m/minn);
	return 0;
}
