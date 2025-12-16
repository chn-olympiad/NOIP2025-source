#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int > PII;
typedef pair<ll,ll> PLL;
//bool _a;
const int N=1e5+615;
ll n,m,x[N],y[N],c[N],dp[N*10];
//bool _b;
inline void solve1(){
	for(int i=1;i<=2*n;i++){
		if(i<=n){
			for(int j=m;j>=x[i];j--){
				dp[j]=max(dp[j-x[i]]+1,dp[j]);
			}
		}else{
			for(int j=c[i-n];j<=m;j++){
				dp[j]=max(dp[j-c[i-n]]+2,dp[j]);
			}
		}
	}
	cout<<dp[m];
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool pp=1;
	ll mn=1e9;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		c[i]=x[i]+y[i];
		if(x[i]!=y[i])pp=0;
		mn=min(mn,x[i]);
	}
	if(n>1000&&pp){
		cout<<m/mn;
	}
	else {
		solve1();
	}
//	cerr<<(&_a-&_b)*1.0/1024/1024<<"MB\n";
	return 0;
}
/*
2 10
4 1
3 3
-------
4
-------
3 15
1 7
2 3
3 1
-------
8
*/
