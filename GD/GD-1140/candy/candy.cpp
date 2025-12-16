#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN=1e5+5;
struct node{
	ll x,y;
};
ll n,m;
node a[MAXN];
bool cmp(node x,node y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	sort(a+2,a+1+n,cmp2);
	ll ans=m/(a[1].x+a[1].y)*2+((m%(a[1].x+a[1].y)>=a[1].x));
	for(ll i=1;i<=n-1;i++){
		if(m<a[i+1].x){
			break;
		}
		m-=a[i+1].x;
		ans=max(ans,i+m/(a[1].x+a[1].y)*2+((m%(a[1].x+a[1].y)>=a[1].x)));
	}
	printf("%lld\n",ans);
}
