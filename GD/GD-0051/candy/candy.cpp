#include<bits/stdc++.h>
#define file(NAME)\
	freopen(NAME".in","r",stdin);\
	freopen(NAME".out","w",stdout);
#define ll long long
#define pii pair<ll,ll>
#define rep(i,x,y) for(int i=x,y_=y;i<=y_;i++)
#define per(i,x,y) for(int i=y,x_=x;i>=x_;i--)
using namespace std;
const int N=1e5+5,M=0,P=998244353;
int n;
ll m,t=1e18,pre[N],z;
pii a[N];
int main()
{
	file("candy");
	scanf("%d%lld",&n,&m);
	rep(i,1,n) scanf("%lld%lld",&a[i].first,&a[i].second),t=min(t,a[i].first+a[i].second);
	sort(a+1,a+n+1);
	rep(i,1,n) pre[i]=pre[i-1]+a[i].first;
	rep(i,0,n) z=max(z,i+(m-pre[i])/t*2);
	printf("%lld",z);
	return 0;
}
