#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
const int N=100010;
int n,m,minn=1e18;
pair<int,int> a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m; 
	for(int i=1;i<=n;i++) cin>>a[i].fi>>a[i].se,minn=min(minn,a[i].fi+a[i].se);
	sort(a+1,a+n+1);
	int sup=0;
	a[n+1].fi=a[n+1].se=1e18;
	int ans=m/minn*2;
	for(int i=1;i<=n;i++){
		sup+=a[i].fi;
		if(m>=sup) ans=max(ans,(m-sup)/minn*2+i);
	}
	cout<<ans;
	return 0;
}
