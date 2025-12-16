#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define SZ(x) (int)(x).size()
#define ALL(x) (x).begin(),(x).end()
using namespace std;
const int N=5e4+5;
const ll INF=1e18;
int n,m,x,y;
ll a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=1000&&m<=1){
		cin>>x>>y;
		for(int i=1;i<=n;i++)a[i]+=a[i-1];
		ll ans=-INF;
		for(int i=1;i<=n;i++)
			for(int j=i+x-1;j<=n&&j<=i+y-1;j++)
				ans=max(ans,a[j]-a[i-1]);
		cout<<ans<<'\n';
		return 0;
	}

}