#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+50;
typedef long long ll;
ll n,m;
ll dp[maxn];
struct candy{
	int x,y;
}a[maxn];
ll lmax(ll x,ll y){
	return x>y?x:y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%d%d",&x,&y);
		a[i].x=x;
		a[i].y=y;
	}
	for(int i=1;i<=n;i++){
		for(ll j=m;j>=a[i].x;j--){
			for(int k=1;(k/2+k%2)*a[i].x+(k/2)*a[i].y<=j;k++){
				dp[j]=lmax(dp[j],dp[j-((k/2+k%2)*a[i].x+(k/2)*a[i].y)]+k);
				//cout << j << " " << dp[j] << " " << k << endl;
			}
		}
	}
	cout << dp[m];
	return 0;
}
