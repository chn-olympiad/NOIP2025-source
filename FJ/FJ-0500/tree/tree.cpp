#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch==45)f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int t,n,m;
int f[8005][3],dp[8005][3],ans[8005][3];
vector<int> son[8005];
void dfs(int x,int fa){
	if(son[x].size()==0){
		dp[x][1]=1;
		dp[x][2]=0;
		f[x][1]=0;
		f[x][2]=1;
		ans[x][1]=1;
		ans[x][2]=0;
		return;
	}
	for(int i=0;i<son[x].size();i++){
		dfs(son[x][i],x);
	}
	f[x][1]=0;
	int maxdp=0,maxans=0;
	for(int i=0;i<son[x].size();i++){
		int to=son[x][i];
		if(dp[maxdp][2]<dp[to][2])maxdp=to;
		maxans=max(maxans,/*max(ans[to][1],ans[to][2])*/ans[to][2]);
		dp[x][1]+=f[to][2];
		dp[x][2]=max(dp[to][1],dp[x][2]);
		f[x][2]+=f[to][2];
		ans[x][1]+=max(ans[to][1],ans[to][2]);
	}
	dp[x][1]+=dp[maxdp][2]-f[maxdp][2];
	dp[x][2]+=f[x][2];
	ans[x][2]+=maxans+dp[x][2];
	ans[x][1]+=dp[x][1];
}
void solve(){
	n=read();
	m=read();
	for(int i=1;i<=n;i++){son[i].clear();dp[i][1]=dp[i][2]=f[i][1]=f[i][2]=ans[i][1]=ans[i][2]=0;}
	for(int i=2;i<=n;i++){
		int x;
		x=read();
		son[x].push_back(i);
	}
	dfs(1,0);
//	cout<<"mex : \n";
//	for(int j=1;j<=2;j++,cout<<"\n")
//	for(int i=1;i<=n;i++){
//		cout<<dp[i][j]<<' ';
//	}
//	cout<<"\nadd : \n";
//	for(int j=1;j<=2;j++,cout<<"\n")
//	for(int i=1;i<=n;i++){
//		cout<<f[i][j]<<' ';
//	}
//	cout<<"\nans : \n";
//	for(int j=1;j<=2;j++,cout<<"\n")
//	for(int i=1;i<=n;i++){
//		cout<<ans[i][j]<<' ';
//	}
	cout<<max(ans[1][1],ans[1][2])<<"\n";
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)solve();
	return 0;
}
