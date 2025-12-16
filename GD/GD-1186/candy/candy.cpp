#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1E5+5;
#define in(s) freopen(s,"r",stdin)
#define out(s) freopen(s,"w",stdout)
namespace FastIO{
	const int BUF_SIZE = 1<<20;
	int fl;
	char inBuf[BUF_SIZE], *p1, *p2, c;
	char mgetchar(){
		if (p1 == p2)	p2 = (p1 = inBuf) + fread(inBuf,1,BUF_SIZE,stdin);
		return p1 == p2 ? EOF : *p1++;
	}
	void mread(ll& x){
		x = 0, fl = 1;
		while (c < '0' || '9' < c){
			if (c == '-')	fl *= -1;
			c = mgetchar();
		}
		while ('0' <= c && c <= '9'){
			x = x*10+c-'0';
			c = mgetchar();
		}
		x *= fl;
	}
};
using namespace FastIO;
struct dat{
	ll x,y,s,i;
};

ll n,m;
dat arr[N];
ll sum[N];
ll mins=LONG_LONG_MAX, minsy, minsi;
ll tep,ans;
ll ts;
ll qc;

bool cmp(dat x,dat y){
	return x.x < y.x;
}

int main(){
	in("candy.in");
	out("candy.out");
//	scanf("%lld%lld",&n,&m);
	mread(n);
	mread(m);
	for(ll i=1;i<=n;i++){
//		scanf("%lld%lld",&arr[i].x,&arr[i].y);
		mread(arr[i].x);
		mread(arr[i].y);
		arr[i].s = arr[i].x+arr[i].y;
		arr[i].i = i;
		if (arr[i].s < mins){
			mins = arr[i].s;
			minsy = arr[i].y;
			minsi = i;
		}
	}
	sort(arr+1,arr+n+1,cmp);
	for(ll i=1;i<=n;i++){
		sum[i] = sum[i-1]+arr[i].x;
	}
	ts = m%mins;
	ans = ((m/mins)<<1) + (ts >= sum[n] ? n : upper_bound(sum,sum+n+1,ts)-sum-1);
	for(int i=1;i<=n && sum[i]<=m;i++){
		tep = (m/mins)<<1;
		ts = m%mins;
		qc = ceil((sum[i]-ts)*1.0/mins);
		tep -= qc<<1;
		ts += qc*mins;
		tep += (ts >= sum[n] ? n : upper_bound(sum,sum+n+1,ts)-sum-1);
		ans = max(ans,tep);
	}
	printf("%lld",ans);
	return 0;
}

