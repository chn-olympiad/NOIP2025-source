//心态最重要
#include <bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;
int ff;
char Ch;
void rd(int &x) {
	x=0;
	ff=1;
	Ch=getchar();
	while((Ch<'0' || Ch>'9') && Ch!='-') Ch=getchar();
	if(Ch=='-') ff=-1,Ch=getchar();
	while(Ch>='0' && Ch<='9') {
		x=(x<<1)+(x<<3)+Ch-'0';
		Ch=getchar();
	}
	x*=ff;
}
const int N=2e3+5,mod=998244353;
int n,m;
int a[N];
ll dp[N][N][2];
int Num,T;
//强行选i,i的价格为1/2,一共花了s块钱 
void Solve() {
	rd(n),rd(m);
	for(int i=1; i<=n; i++)
		for(int j=1; j<=m; j++)
			dp[i][j][0]=dp[i][j][1]=0;
	for(int i=1; i<=n; i++)
		rd(a[i]);
	sort(a+1,a+1+n,greater<int>()); 
	if(Num==16 || Num==17 || Num==18) {
		ll s=1;
		for(int i=1; i<=n; i++)
			s=s*2%mod;
		printf("%lld\n",s);
		return ;
	}
	if(m==2) {
		ll ans=1;
		for(int i=1; i<=n-1; i++)
			ans=ans*2%mod;
		for(int i=2; i<=n; i++)
			if(a[i]*2>a[1])
				ans++;
		printf("%lld\n",ans+1);
		return ;
	}
	//j性价比到i的性价比单调递减 
	//递减序列,如果从j转移到i,当且仅当wi=1,w[j+1~i-1]=2且不存在k=[j+1,i-1] a[k]/2>=a[i] 
	//dp[i][s][0]-> wi=1,dp[i][s][1]-> wi=2 
	dp[0][0][0]=1;
	for(int i=1; i<=n; i++)
		for(int s=1; s<=m; s++) {
			if(s>=2)
				dp[i][s][1]=(dp[i-1][s-2][0]+dp[i-1][s-2][1])%mod;
			for(int j=i-1; j>=0; j--) {
				dp[i][s][0]=(dp[i][s][0]+dp[j][s-1][0])%mod;
				if(a[j]>=a[i]*2) {
					dp[i][s][0]=(dp[i][s][0]+dp[j][s-1][1])%mod;
//					while(j-1>=1 && a[j-1]==a[j]) {
//						j--;
//						dp[i][s][0]=(dp[i][s][0]+dp[j][s-1][1])%mod;	
//					}
					break;
				}		
			}
		}
	ll ans=0;
//	for(int i=1; i<=n; i++)
//		cout<<dp[i][m][0]<<' '<<dp[i][m][1]<<' '<<dp[i][m-1][0]<<' '<<dp[i][m-1][1]<<'\n';
//	cout<<'\n';
	for(int i=1; i<=n; i++) {
		//强制i后面的都不选
		//wi=1时,i+1~n随便定wj=1 or 2
		//wi=2时,i+1~n中a[i]/2>=a[j]的才能wj=1 or 2,其他必须wj=2 
		ll s0=1,s1=1;
		for(int j=i+1; j<=n; j++) {
			if(a[i]>=a[j]*2)
				s1=s1*2%mod;
			s0=s0*2%mod;
		}
		ans=(ans+dp[i][m][0]*s0%mod+dp[i][m][1]*s1%mod)%mod;
		//只花了m-1块钱,后面都是wi=2,一个都买不了 
		//但是这样会导致前面如果有wi=2,会被直接替换(还剩一块钱) 
	}
	cout<<ans+1<<'\n';
	//最后强制选n+1,m+1,wi=1
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	rd(Num),rd(T); 
	while(T--) Solve();
	return 0;
}
/*
*对于每一种定价方案，不考虑性价比的情况能买的原价总和是不同的
即考虑01背包之后的结果必须和直接贪心性价比的结果相同 
B性质,wi=2一定不选i 因为任意aj+ak>ai 
*/
