#include<iostream>
#include<algorithm>
#define debug(x) cerr<<#x<<':'<<(x)<<endl
#define endl '\n'
using namespace std;
typedef long long ll;
int const N=200005;
ll x[N],y[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n;
	ll m;
	cin>>n>>m;
	ll mind=1e18;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],mind=min(mind,x[i]+y[i]);
	sort(x+1,x+n+1);
	ll sum=0,ans=0;
	ans=max(ans,m/mind*2);
	for(int i=1;i<=n;i++) {
		sum+=x[i];
		if(m<sum) break; 
		ans=max(ans,i+(m-sum)/mind*2);
	}
	cout<<ans<<endl;
	return 0;
}

