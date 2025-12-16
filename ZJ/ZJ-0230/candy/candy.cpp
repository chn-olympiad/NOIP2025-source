#include<bits/stdc++.h>
#define rep(i, l, r) for(int i(l);i<=(r);++i)
#define per(i, r, l) for(int i(r);i>=(l);--i)
//#define print(a) cerr<<#a"="<<(a)<<endl
//#define debug() cerr<<"\n-----------\n"
using namespace std;

const int N = 1e5 + 10;
using ll = long long;
int n;
ll m, val = 1e18;
struct node{
	int x, y;
	bool friend operator <(const node &a,const node &b){
		return a.x < b.x;
	}
}a[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	rep(i, 1, n){
		scanf("%d%d",&a[i].x,&a[i].y);
		val = min(val, 0ll + a[i].x + a[i].y);
	}
	sort(a+1,a+n+1);
	ll pre = 0, ans = m / val * 2;
	rep(i, 1, n){
		pre += a[i].x;
		if(pre > m)break;
		ans = max(ans, (m - pre) / val * 2 + i);
	}
	printf("%lld\n",ans);
	return 0;
}