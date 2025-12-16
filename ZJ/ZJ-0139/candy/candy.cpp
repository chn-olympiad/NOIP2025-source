#include <bits/stdc++.h>
#define ll long long
#define v1 first
#define v2 second
#define INF 0x3f3f3f3f3f3f3f3fll
#define IINF 0x3f3f3f3f
#define sc scanf
#define pr printf
using namespace std;
const int N=1e5+5;
ll a[N],b[N];
int n;
ll m;
bool check(ll mid){
	for(int i=0; i <= n; i++){
		if(mid<i)break;
		if((mid-i)&1)continue;
		if((__int128)b[1]*((mid-i)/2)+a[i]<=(__int128)m)return 1;
	}
	return 0;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	sc("%d%lld",&n,&m);
	for(int i=1,x,y; i <= n; i++){
		sc("%d%d",&x,&y);
		b[i]=x+y;
		a[i]=x;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	for(int i=1; i <= n; i++)a[i]+=a[i-1];
	ll l=0,r=m;
	while(l<r){
		ll mid=(l+r)>>1;
		if(check(mid+1))l=mid+1;
		else r=mid;
	}
	cout << l;
	return 0;
}
