#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e6;
struct node{
	ll x,y;
}w[maxn];
ll n,m,ans,z[maxn],ad;
bool cmp(node A,node B){
	return A.x<B.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	ll op=1e18;
	op+=500;
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&w[i].x,&w[i].y);
		op=min(op,(w[i].x+w[i].y));
		
	}
	sort(w+1,w+1+n,cmp);
	for(ll i=1;i<=n;i++){
		if(w[i].x*2<op&&m>=w[i].x){
			m-=w[i].x;
			z[++ad]=w[i].x;
			ans++;
			swap(w[i].x,w[i].y);
		}
	}
	ans+=(m/op)*2;
	m%=op;
	sort(w+1,w+1+n,cmp);
	for(ll i=1;i<=n;i++){
		if(w[i].x<=m){
			ans++;
			z[++ad]=w[i].x;
			m-=w[i].x;
		}
	}
	sort(z+1,z+1+ad);
	for(ll i=ad;i>=1;i--){
		if(z[ad]+m>=op){
			m+=z[ad];
			m-=op;
			ans++;
		}
	}
	printf("%lld",ans);
	return 0;
}
