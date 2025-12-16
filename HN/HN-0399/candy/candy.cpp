#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int n,m,y,minn=LLONG_MAX,ans,x[100005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		minn=min(minn,x[i]+y);
	}
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++){
		m-=x[i];
		ans=max(ans,i+2*(m/minn));
	}
	cout<<ans;
	return 0;
}