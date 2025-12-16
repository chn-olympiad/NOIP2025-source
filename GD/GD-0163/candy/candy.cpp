#include<bits/stdc++.h>
#define FL(i,a,b) for(int i=(a);i<=(b);i++)
#define FR(i,a,b) for(int i=(a);i>=(b);i--)
#define ll long long
#define ld long double
#define PII pair<int,int>
using namespace std;
const int MAXN = 1e5 + 10;
const ll inf = 0x3f3f3f3f3f3f3f3f;

ll n,m,mn=inf,ans=0;
ll a[MAXN];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	FL(i,1,n){
		ll x,y;
		scanf("%lld%lld",&x,&y);
		mn=min(mn,x+y);
		a[i]=x;
	}
	sort(a+1,a+n+1);
	ans=2ll*(m/mn);
	ll now=0;
	FL(i,1,n){
		if(m>=a[i]) now++,m-=a[i],ans=max(ans,2ll*(m/mn)+now);
		else break;
	}
	printf("%lld\n",ans);
}
