#include<bits/stdc++.h>
#define INF 0x3f3f3f3f
#define max(a,b) ((a)>(b)?(a):(b))
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int maxn=5e7+10;
int n;
int x,y;
int c[maxn<<1];
ll m;
int cnt;
int dp[maxn][2];
int f[maxn][2];
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	//freopen("candy2.in","r",stdin);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		c[i]=x+y,c[n+i]=x;
	}
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++)dp[i][j%2]=(i>=c[j]?max(dp[i-c[j]][j%2]+2,dp[i][(j-1)%2]):dp[i][(j-1)%2]);
		if(dp[i][n%2]==dp[i-1][n%2])cnt++;
		else cnt=0;
	}
	for(int i=1;i<=cnt;i++)for(int j=1;j<=n;j++)f[i][j%2]=(i>=c[j+n]?max(f[i-c[j+n]][(j-1)%2]+1,f[i][(j-1)%2]):f[i][(j-1)%2]);
	cout<<dp[m][n%2]+f[cnt][n%2]<<'\n';
	return 0;
}
/*
你说的对，但是NOIP AK me
T1卡了2h写了个神必O(nm)算法还写假惹
估计这场打完就AFO惹
已经准备跳惹喵XD
祝RP++
*/