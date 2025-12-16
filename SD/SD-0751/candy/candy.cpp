#include<iostream>
using namespace std;
const int N=1e3+5;
const int M=1e6+5;
long long n,m,x,y;
long long dp[2][2][M];//考虑前i颗糖果，选的数量%2=0/1，容量为j的最大价值 
struct node{
	long long x;
	long long y;
}a[N];
bool sp=true;
void solve_special(){
	long long minn=1e10;
	for(int i=1;i<=n;i++){
		minn=min(minn,a[i].x);
	}
	cout<<(int)(m/minn);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]={x,y};
		if(x!=y)	 sp=false;
	}
	if(sp){
		solve_special();
		return 0;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			int cur=i%2,pre=(i-1)%2;
			dp[cur][0][j]=max(dp[pre][0][j],dp[pre][1][j]);
			dp[cur][1][j]=0;
			if(j>=a[i].y&&dp[cur][1][j-a[i].y])	dp[cur][0][j]=max(dp[cur][0][j],dp[cur][1][j-a[i].y]+1);
			if(j>=a[i].x)	dp[cur][1][j]=max(dp[cur][1][j],dp[cur][0][j-a[i].x]+1);
		}
	}
	cout<<max(dp[n%2][0][m],dp[n%2][1][m]);
	return 0;
}
