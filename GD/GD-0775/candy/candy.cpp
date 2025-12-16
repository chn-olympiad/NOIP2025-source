#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
using ll=long long;
ll n,m;
struct C{
	ll p;
	int id;
	bool operator<(const C&c)const{
		return p<c.p;
	}
};
ll p[100005];
ll p2[100005];
ll dp[10010];
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll x,y;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		p[i]=x;
		p2[i]=x+y;
	}
	
	if(m>=10005){
		sort(p2+1,p2+n+1);
		sort(p+1,p+n+1);
		ll ans=0;
		int i;
		for(i=1;i<=n;i++){
			if(p[i]<=(p2[1]/2.0)&&m>=p[i]){
				m-=p[i];
				++ans;
			}else break;
		}
		ans+=2*(m/p2[1]);
		m%=p2[1];
		for(;i<=n;i++){
			if(m>p[i]){
				m-=p[i];
				++ans;
			}
		}
		cout<<ans;
		return 0;
	}
	ll mw=INT_MAX;
	for(int i=1;i<=n;i++){
		mw=min(mw,p2[i]);
	}
	for(int j=mw;j<=m;j++){
		dp[j]=max(dp[j],dp[j-mw]+2);
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=p[i];j--){
			dp[j]=max(dp[j],dp[j-p[i]]+1);
		}
	}
	cout<<dp[m];
	return 0;
}
