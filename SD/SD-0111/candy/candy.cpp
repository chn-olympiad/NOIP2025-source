#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
struct node{
	int x,y;
}w[N];
bool cmp(node a,node b){
	if(a.x==b.x)return a.y<b.y;
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m,mn=1e18;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%d%d",&w[i].x,&w[i].y);
		mn=min(mn,1ll*(w[i].x+w[i].y));
	}
	sort(w+1,w+n+1,cmp);
	ll ans=(m/mn)*2;
	for(int i=1;i<=n;++i){
		m-=w[i].x;
		if(m<0)break;
		ll cnt=i+(m/mn)*2;
		ans=max(ans,cnt);
	} 
	printf("%lld",ans);
	return 0;
}
