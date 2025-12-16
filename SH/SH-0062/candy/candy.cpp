#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100005
ll n,m,ans;
ll x[N],y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		y[i]+=x[i];
	}
	sort(x+1,x+n+1);
	sort(y+1,y+n+1);
	for(int i=1;i<=n;i++)
		x[i]+=x[i-1];
	for(int i=0;i<=n;i++)
		ans=max(ans,i+(m-x[i])/y[1]*2);
	cout<<ans;
	return 0;
} 
