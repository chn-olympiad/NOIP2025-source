#include<bits/stdc++.h>
using namespace std;
bool st;
int n,m;
int fa[8005];
vector<int>p[8005];
namespace sub1{
	int dp[365][365][365];
	int pre[365],suf[365];
	void dfs(int now,int d){
		for(auto x:p[now])dfs(x,d+1);
		for(int k = 0;k<=d;k++){
			for(int i = 0;i<p[now].size();i++){
				int x = p[now][i];
				pre[i] = suf[i] = dp[x][1][k];
			}
			for(int i = 1;i<p[now].size();i++)pre[i]+=pre[i-1];
			for(int i  =(int)p[now].size()-2;i>=0;i--)suf[i]+=suf[i+1];
			for(int j = 0;j<=k;j++){
				dp[now][j][k] = k;
				for(int i = 0;i<p[now].size();i++){
					int x = p[now][i];
					int sl = (i == 0)?0:pre[i-1],sr = (i == p[now].size()-1)?0:suf[i+1];
					dp[now][j][k] = max(dp[now][j][k],sl+dp[x][j+1][max(k,j+1)]+sr+k);
				}
			}
			for(int i = 0;i<p[now].size();i++)pre[i] = suf[i] = 0;
		}
	//	cout << " ? " << now << " " << d << endl;
	//	for(int i = 0;i<=d;i++){
	//		for(int j = 0;j<=d;j++)cout << " " << dp[now][i][j];
	//			cout << endl;
	//	}
	}
}
namespace sub2{
	int dp[4005][53][53];
	int pre[4005],suf[4005];
	void dfs(int now,int d){
		for(auto x:p[now])dfs(x,d+1);
		for(int k = 0;k<=d;k++){
			for(int i = 0;i<p[now].size();i++){
				int x = p[now][i];
				pre[i] = suf[i] = dp[x][1][k];
			}
			for(int i = 1;i<p[now].size();i++)pre[i]+=pre[i-1];
			for(int i  =(int)p[now].size()-2;i>=0;i--)suf[i]+=suf[i+1];
			for(int j = 0;j<=k;j++){
				dp[now][j][k] = k;
				for(int i = 0;i<p[now].size();i++){
					int x = p[now][i];
					int sl = (i == 0)?0:pre[i-1],sr = (i == p[now].size()-1)?0:suf[i+1];
					dp[now][j][k] = max(dp[now][j][k],sl+dp[x][j+1][max(k,j+1)]+sr+k);
				}
			}
			for(int i = 0;i<p[now].size();i++)pre[i] = suf[i] = 0;
		}
	//	cout << " ? " << now << " " << d << endl;
	//	for(int i = 0;i<=d;i++){
	//		for(int j = 0;j<=d;j++)cout << " " << dp[now][i][j];
	//			cout << endl;
	//	}
	}
}
bool ed;
void solve(){
	cin >> n >> m;
	for(int i = 0;i<=n;i++)p[i].clear();
	for(int i = 2;i<=n;i++)cin >> fa[i];
	for(int i = 2;i<=n;i++)p[fa[i]].push_back(i);
	int ans;
	if(n<=360){
		sub1::dfs(1,1);
		ans = sub1::dp[1][1][1];
	}else{
		sub2::dfs(1,1);
		ans = sub2::dp[1][1][1];
	}
	cout << ans << '\n';
}
int main(){
	//cout << (&st-&ed)/1024/1024 << endl;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;cin >> t;
	while(t--)solve();
	return 0;
}/*

g++ tree.cpp -o qwq -std=c++14 -O2 -static

*/