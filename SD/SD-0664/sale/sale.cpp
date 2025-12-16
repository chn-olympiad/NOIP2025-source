#include<bits/stdc++.h>
using namespace std;
struct node{
	double bi;
	long long w;
	int biao;
}ma[100500];
long long dp[150][150],a[100500],c,t,n,m,ans;
bool cmp(node o,node b){
	if(o.w==b.w&&o.bi==b.bi){
		return o.biao<b.biao;
	}
	if(o.bi==b.bi){
		return o.w<b.w;
	}
	return o.bi>b.bi;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
			a[i]*=2;
		}
		ans = 0;
		for(int q = 0;q<1<<n;q++){
		long long mm = m;
			int h = q;
			for(int i = 1;i<=n+20;i++){
				ma[i].bi = 0;
				ma[i].w = 0;
			}
			for(int j = 1;j<=n;j++){
				ma[j].bi = a[j]/(h%2+1);
				ma[j].w = h%2+1;
				ma[j].biao = j;
				h/=2;
			}
			long long ji = 0;
			sort(ma+1,ma+n+1,cmp);
			for(int i = 1;i<=n;i++){
				if(mm>=ma[i].w){
					mm-=ma[i].w;
					ji+=ma[i].w*ma[i].bi;
				}
			}
			for(int i = 0;i<=n+20;i++){
				for(int j = 0;j<=m+20;j++){
					dp[i][j] = -1e18;
				}
			}
			for(int i = 0;i<=m;i++){
				dp[0][i] = 0;
			}
//			cout<<ma[1].w<<' '<<ma[2].w<<' '<<ma[3].w<<endl;
//			cout<<ma[1].w*ma[1].bi<<' '<<ma[2].w*ma[2].bi<<' '<<ma[3].w*ma[3].bi<<endl;
			for(int i = 1;i<=n;i++){
				for(int j = 0;j<=m;j++){
					dp[i][j] = max(dp[i][j],dp[i-1][j]);
//					if(j>0)dp[i][j] = max(dp[i][j],dp[i-1][j-1]);
					if(j>=ma[i].w)dp[i][j] = max(dp[i][j],(long long)(dp[i-1][j-ma[i].w]+ma[i].w*ma[i].bi));
//					cout<<dp[i][j]<<' ';
				}
//				cout<<endl;
			}
//			cout<<endl;
			if(dp[n][m]==ji)ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}

