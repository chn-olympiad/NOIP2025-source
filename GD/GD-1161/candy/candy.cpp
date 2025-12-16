#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100010;
ll n,m;
struct node{
	ll x,y;
}a[N];
ll sum[N];
bool operator<(node A,node B){
	return A.x<B.x; 
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y);
	stable_sort(a+1,a+n+1);
	ll mn=1e18;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i].x,mn=min(mn,a[i].x+a[i].y);
	ll ans=0;
	for(int i=0;i<=n;i++)ans=max(ans,(m-sum[i])/mn*2+i);
	printf("%lld",ans);
	return 0;
}
