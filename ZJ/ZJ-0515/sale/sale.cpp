#include <bits/stdc++.h>
using namespace std;
#define int long long
int c;
int t;
int m,n;
bool flag=1;
int ans=0;
int a[50005];
int b[60];
int cho(int x,int y){
	int up=1;
	int down=1;
	for(int i=x;i>=x-y+1;i--){
		up*=i;
	}
	for(int i=1;i<=y;i++){
		down*=i;
	}
	return up/down;
}
bool cmp(int x,int y){
	return a[x]*2/b[x]>a[y]*2/b[y];
}
void check(){
	int dp[n+5][m+3];
	int c[n+2];
	for(int i=0;i<=n;i++){
		for(int j=0;j<=m;j++){
			dp[i][j]=0;
		}
		c[i]=i;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(j<b[i]){
				dp[i][j]=dp[i-1][j];
			}else{
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i]]+a[i]);
			}
		}
	}
	int ans1=dp[n][m];
	sort(c+1,c+n+1,cmp);
	int ans2=0;
	int M=m;
	for(int i=1;i<=n;i++){
		if(M>=b[c[i]]){
			M-=b[c[i]];
			ans2+=a[c[i]];
		}
	}
	//cout<<ans1<<"!!!!!!!!!"<<ans2<<endl;
	if(ans1==ans2){
		ans++;
	}
	return;
}
void dfs(int cur){
	if(cur==n+1){
		check();
		return;
	}
	b[cur]=1;
	dfs(cur+1);
	b[cur]=2;
	dfs(cur+1);
	return;
}
void solve(){
	
	dfs(1);
	cout<<ans<<endl;
	return;
}
void spsolve(){
	
	if(m<n){
		for(int i=m;i<=n;i++){
			ans+=cho(n,i);
			ans%=998244353;
		}
		cout<<ans<<endl;
		return;
	}else if(m==n){
		cout<<1<<endl;
		return;
	}else{
		ans++;
		int t=m-n;
		for(int i=1;i<=t;i++){
			ans+=cho(n,i);
			ans%=998244353;
		}
		cout<<ans<<endl;
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1 and a[i]!=a[i-1]){
				flag=0;
			}
		}
		if(flag){
			spsolve();
			continue;
		}
		solve();
	}
	
	return 0;
}
