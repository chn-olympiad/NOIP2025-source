#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<cstring>
#define ll long long
using namespace std;
int n,m;
vector<int> v[8005];
ll dp[55][55][55];
void dfs(int x){
	memset(dp[x],-0x3f,sizeof dp[x]);
	ll tmp[55][55][2];
	memset(tmp,-0x3f,sizeof tmp);
//	dp[x][0][0]=0;
//	tmp[0][0][1]=0;
//	tmp[0][0][0]=0;
	tmp[1][0][1]=0;
//	tmp[1][0][0]=0;
	for(int i=0;i<=n;i++) tmp[1][i][0]=0;
	for(int i=0;i<v[x].size();i++){
		int to=v[x][i];
		dfs(to);
		for(int j=n;j>=0;j--){
			for(int k=0;k<=n;k++){
				for(int p=0;p<=j;p++){
					for(int q=0;q<=k;q++){
						
						if(q==k){
							tmp[j][k][1]=max(tmp[j][k][1],max(tmp[j-p][k][0],tmp[j-p][k][1])+dp[to][p][q]);							
						}
						else{
							tmp[j][k][0]=max(tmp[j][k][0],tmp[j-p][k][0]+dp[to][p][q]);
							tmp[j][k][1]=max(tmp[j][k][1],tmp[j-p][k][1]+dp[to][p][q]);
						}
					}
				}
			}
		}
	}
	for(int j=0;j<=n;j++){
		for(int k=0;k<=n;k++){
			dp[x][j][k]=tmp[j][k][1];
		}
	}
//	if(x==1) cout<<dp[x][2][3]<<' ';
	for(int j=0;j<=n;j++){
		for(int k=0;k<=n;k++){
			for(int q=1;q<=j;q++){
				dp[x][j-q][k+q]=max(dp[x][j-q][k+q],tmp[j][k][1]+k+q);
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		int x;
		for(int i=1;i<=n;i++) v[i].clear();
		for(int i=2;i<=n;i++){
			cin>>x;
			v[x].push_back(i);
		} 
		dfs(1);
		ll maxx=0;
//		cout<<dp[2][0][3]<<' ';
		for(int i=0;i<=n+1;i++){
//			for(int j=0;j<=n;j++){
				maxx=max(maxx,dp[1][0][i]);
//			}
		} 
		cout<<maxx<<'\n';
	}
	return 0;
} 
