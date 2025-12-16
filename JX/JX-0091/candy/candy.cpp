#include <iostream>
using namespace std;
int const N = 1e3+1;
int const M = 1e4+1;
int c[N][2];
int dp[M];
int n,m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++)
		cin >> c[i][0] >> c[i][1];
	for(int i=1;i<=n;i++){
		for(int j=m;j;j--){
			int c0=c[i][0];
			for(int k=1;j-c0>=0;c0+=c[i][(++k)&1^1]){
				dp[j] = max(dp[j],dp[j-c0]+k);
			}
		}
	}
	cout << dp[m];
	return 0;
}