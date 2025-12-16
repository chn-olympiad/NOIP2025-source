#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n,m,ans;
struct Candy{
	ll x,y;
} c[100009];
bool typeA=1;
namespace A{
	bool cmp(const Candy &a,const Candy &b){
		return a.x<b.x||(a.x==b.x&&a.y<b.y);
	}
	void solve(){
		sort(c+1,c+n+1,cmp);
		cout<<m/c[1].x;
	}
}//num.6.10.14 aka. 15pts
namespace ONM{
	ll mns,dp[10009];
	void solve(){
		mns=c[1].x+c[1].y;
		for(int i=1;i<=n;i++){
			mns=min(mns,c[i].x+c[i].y);
		}
//		cout<<mns<<endl;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=1;j--){
				if(j-c[i].x>=0) dp[j]=max(dp[j],dp[j-c[i].x]+1);
//				cout<<i<<' '<<j<<' '<<dp[i][j]<<endl;
			}
		}
		for(int j=1;j<=m;j++){
			if(j-mns>=0) dp[j]=max(dp[j],dp[j-mns]+2);
//			cout<<j<<' '<<dp[n+1][j]<<endl;
		}
		cout<<dp[m]<<endl;
	}
}//num.<13 aka. 65pts
namespace wtf1{
	bool cmp(const Candy &a,const Candy &b){
		return a.x<b.x||(a.x==b.x&&a.y<b.y);
	}
	ll mns;
	ll ans=0,lftm,lst;
	void solve(){
		sort(c+1,c+n+1,cmp);
		lftm=m;
		mns=c[1].x+c[1].y;
		for(int i=1;i<=n;i++){
			mns=min(mns,c[i].x+c[i].y);
		}
		for(int i=1;i<=n;i++){
			if(c[i].x>=mns) break;
			if(lftm>=c[i].x){
				lftm-=c[i].x;
				ans++;
				lst=i;
			}
		}
		for(int i=lst;i>1;i--){
			if(c[i].x+c[i-1].x>mns){
				lftm+=c[i].x+c[i-1].x;
				lftm-=mns;
				i--;
			}
		}
		ans+=lftm/mns*2;
		lftm%=mns;
		for(int i=1;i<=n;i++){
			if(c[i].x>=mns) break;
			if(lftm>=c[i].x){
				lftm-=c[i].x;
				ans++;
				lst=i;
			}
		}
		cout<<ans<<endl;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		if(c[i].x!=c[i].y) typeA=0;
	}
	if(typeA) A::solve(); else
	if(n*m<=1e8) ONM::solve(); else
	wtf1::solve();
	return 0;
}
