#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[5050];
int w[5050];
int ind[5050];
int dp[5050];
bool cmp(int x,int y){
	if(1.0*a[x]/w[x]==1.0*a[y]/w[y]){
		return a[x]>a[y];
	}
	return 1.0*a[x]/w[x]>1.0*a[y]/w[y];
}
int ans=0;
void dfs(int k){
	if(k==n+1){
		//01package
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		int x=0,mon=m;
		sort(ind+1,ind+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(mon>=w[ind[i]]){
				mon-=w[ind[i]];
				x+=a[ind[i]];
			}
		}
		//~ printf("find a solution,max val= %d, real val= %d: \n",dp[m],x);
		//~ cout<<"order: ";
		//~ for(int i=1;i<=n;i++){
			//~ cout<<a[ind[i]]<<" ";
		//~ }
		//~ cout<<endl;
		//~ cout<<"cost: ";
		//~ for(int i=1;i<=n;i++){
			//~ cout<<w[i]<<" ";
		//~ }
		//~ cout<<endl;
		if(dp[m]==x) ans++;
		return ;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		ind[i]=i;
	}
	dfs(1);
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	fclose(stdin);
	fclose(stdout);
}
/*
0 1
5 8
770036350 385018175 349865773 306627646 385018175
*/
