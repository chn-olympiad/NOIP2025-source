#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,t;
ll x[114514],y[114514],c=9e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		c=min(c,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	for(int i=0;i<=n;i++){
		t+=x[i];
		ans=max(ans,(m-t)/c*2+i);
	}
	cout<<ans;
	return 0;
}
