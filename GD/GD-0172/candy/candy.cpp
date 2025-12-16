#include <iostream>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
#define ll long long
#define db long double
#define endl '\n'
using namespace std;
const int MAXN=1e5+5,MAXM=0,MOD=0;
const long long INF=(1ll<<62);
ll T=1,n,m;
struct CANDY{
	ll x,y;
	bool operator < (const CANDY &tmp) const{
		return x<tmp.x;
	}
} a[MAXN];
ll ans=0,mn=INF;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
		sort(a+1,a+1+n);
		ans=1ll*(m/mn)*2ll;
		ll S=0;
		for (int i=1;i<=n;i++){
			if (S+a[i].x>m) break;
			S+=a[i].x;
			ans=max(ans,1ll*i+1ll*((m-S)/mn)*2ll);
		}
		cout<<ans<<endl;
	}
}

