#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e3+5,M=1e4+5;
ll n,m,ans,minx=LLONG_MAX;
bool xey=true,xby=false;
struct Candy{ ll x,y; }a[N];
ll dp[M];
//==================================================================
//==================================================================
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) xey=false;
		if(a[i].x<a[i].y) xby=false;
		minx=min(minx,a[i].x);
	}if(xey){ cout<<m/minx; return 0; }
	else if(xby&&n>=100000){
		ll minx=LLONG_MAX,mini=0;
		for(int i=1;i<=n;i++){
			if(minx>a[i].x) minx=a[i].x,mini=i;
		}ll tot=a[mini].x+a[mini].y;
		ans=m/tot;
		if((m%tot)>a[mini].x) ans++;
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m-a[i].x;j>=0;j--){
			if(dp[j]==0&&j!=0) continue;
			ll cos=0;
			for(int k=1;k<=m;k++){
				if(k&1) cos+=a[i].x;
				else cos+=a[i].y;
				if(m-j<cos) break;
				
				dp[cos+j]=max(dp[cos+j],dp[j]+k);
				ans=max(ans,dp[cos+j]);
				ans=max(ans,dp[j]);
				//cout<<j<<"->"<<j+cos<<": "<<k<<' '<<dp[j]<<' '<<dp[j+cos]<<'\n';
			}
		}
	}//for(int i=1;i<=m;i++) cout<<i<<": "<<dp[i]<<'\n';
	cout<<ans;
	return 0;
}
