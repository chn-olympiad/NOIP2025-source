#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2e5+5;
ll n,minn,m;
struct node{ll x,y;}a[N];
bool cmp(node a,node b){return a.x<b.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	minn=1e18;
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ll sum=0,ans=m/minn*2;
	for(ll i=1;i<=n;i++){
		sum+=a[i].x;
		if(sum<=m){
			ans=max(ans,i+(m-sum)/minn*2);
		}
	}
	printf("%lld",ans);
	return 0;
}
