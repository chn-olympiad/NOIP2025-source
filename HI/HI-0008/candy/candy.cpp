#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5+5;
struct Node{
	ll x,y;
}a[N];
inline bool cmp(Node a,Node b){
	ll Sa = a.x+a.y,Sb = b.x + b.y;
	if(Sa == Sb) return a.x < b.x;
	return Sa < Sb;
}
ll X[N],XX,S;
inline ll calc(ll m){
	if(m<0) return 0;
	ll ans = m / S * 2;
	m %= S;
	if(m>=XX) ++ans;
	return ans; 
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	std::scanf("%d %lld",&n,&m);
	for(int i = 1;i<=n;++i) std::scanf("%lld %lld",&a[i].x,&a[i].y);
	std::sort(a+1,a+n+1,cmp);
	S = a[1].x + a[1].y,XX = a[1].x;
	for(int i = 2;i<=n;++i) X[i-1] = a[i].x;
	std::sort(X+1,X+n);
	ll SS = 0;
	ll ans = calc(m);
	for(ll i = 1;i<n;++i){
		SS += X[i];
		//printf("%d ",X[i]);
		//printf("%d ",i+calc(m-SS));
		if(m>=SS) ans = std::max(ans,i+calc(m-SS));
	}
	printf("%lld",ans);
	return 0;
}

