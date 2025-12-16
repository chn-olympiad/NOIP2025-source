#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,a,b) for(int i = a;i <= b;++i)
#define per(i,a,b) for(int i = b;i >= a;--i)
#define N 100005
ll n,m,a[N],b,b2 = 3e9,sum,mx;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&n,&m);
	rep(i,1,n)scanf("%lld%lld",&a[i],&b),b2 = min(b2,a[i] + b);
	sort(a + 1,a + n + 1);
	rep(i,1,n)a[i] += a[i - 1];
	rep(i,0,n){
		if(a[i] > m)break;
		mx = max(mx,i + (m - a[i]) / b2 * 2);
	}
	printf("%lld\n",mx);
	return 0;
} 
