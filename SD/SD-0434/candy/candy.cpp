#include<bits/stdc++.h>
using namespace std;
const int N=1e3+5;
const int M=1e4+5;
int n;
long long m;
struct candy{
	long long fir,sec;
}a[N];
bool cmp(candy x,candy y)
{
	return x.fir<y.fir;
}
long long dp[N][M];
long long ans;
bool Axingzhi=1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n;
	cin>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].fir>>a[i].sec;
		if(a[i].fir!=a[i].sec){
			Axingzhi=0;
		}
	}
	if(Axingzhi){
		sort(a+1,a+n+1,cmp);
		long long u=a[1].fir;
		cout<<m/u<<"\n";
		return 0;
	} 
	for(int i=1;i<=n;i++){
		for(int k=0;k<=m;k++){
			long long sum=0;
			for(int j=0;j<=m;j++){
				if(j%2==1){
					sum+=a[i].fir;
				}else if(j!=0){
					sum+=a[i].sec;
				}
				if(sum>k){
					break;
				}
				dp[i][k]=max(dp[i][k],j+dp[i-1][k-sum]);
			}
		}
	}
	cout<<dp[n][m];
	return 0;
} 
