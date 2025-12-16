#include<bits/stdc++.h>
#define N 100001
#define INF 1e18
using namespace std;
typedef long long ll;
ll n,mn=INF,m,ans=0;
struct Candy{
	ll x,y;
	bool operator<(const Candy&now)const{
		return x<now.x;
	}
} a[N];
void input(){
	scanf("%lld %lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld %lld",&a[i].x,&a[i].y);
		mn=min(mn,a[i].x+a[i].y);
	}
}
void solve(){
	sort(a+1,a+n+1);
	ll cnt=0,sum=m;
	ans=(m/mn)*2;
	for(ll i=1;i<=n;i++){
		cnt++; sum-=a[i].x;
		if(sum<0) break;
		ans=max(ans,cnt+(sum/mn)*2);
	}
	printf("%lld",ans);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll T=1; //scanf("%lld",&T);
	for(ll t=1;t<=T;t++){
		input();
		solve();
	}
	return 0;
}

