#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll n,m;
struct node{
	ll x,y;
}a[200050];

signed main(){
    freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i].x,&a[i].y);
	ll res=a[1].x+a[1].y;
	for(int i=1;i<=n;i++)
		res=min(res,a[i].x+a[i].y);
	sort(a+1,a+n+1,[](node a,node b){return a.x<b.x;});
	ll ans=0,sum=0;
	for(ll i=0;i<=n;i++){
		sum+=a[i].x;
		if(sum<=m)ans=max(ans,i+(m-sum)/res*2);
	}
	cout<<ans<<endl;
	return 0;
}
