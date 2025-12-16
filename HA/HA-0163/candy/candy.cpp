#include <bits/stdc++.h>
#define ll long long

using namespace std;

struct candy{
	ll x,y;
	bool ismin=0;
} c[100010];

ll n,m,maxn=LONG_LONG_MIN,minpall=LONG_LONG_MAX,minsum=LONG_LONG_MAX,minp=LONG_LONG_MAX;
bool xeqy=1,mismin=1;


bool cmp(candy a,candy b){
	if (a.ismin==0&&b.ismin==1)return 1;
	return a.x<b.x;
}

ll money(ll num){
	ll res=0,nm=num;
	ll i=1;
	for (;i<=n/2;i++){
		if (c[i].x+c[i+1].x<=minsum){
			res+=c[i].x+c[i+1].x;nm-=2;
		}else{
			break;
		}
	}
	return res+(nm/2)*minsum+(nm%2)*c[i].x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (ll i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].x,&c[i].y);
		minpall=min(minpall,c[i].x);
		minpall=min(minpall,c[i].y);
		minsum=min(minsum,c[i].x+c[i].y);
		minp=min(minp,c[i].x);
		if (c[i].x!=c[i].y)xeqy=0;
		if (m>=c[i].x)mismin=0;
	}
	if (mismin){
		printf("0");
	}else if (xeqy){
		ll minp=LONG_LONG_MAX;
		for (int i=1;i<=n;i++){
			minp=min(minp,c[i].x);
		}
		printf("%lld",m/minp);
	}else if (n==1){
		ll a=c[1].x,b=c[1].y;
		ll sm=a+b;
		ll na=(m/sm)*2,r=m%sm;
		if (r>=a)na++;
		printf("%lld",na);
	}else if (n==2){
		ll as=c[1].x+c[1].y,bs=c[2].x+c[2].y;
		ll na=(m/min(as,bs))*2,r=m%min(as,bs);
		if (r>=min(c[1].x,c[2].x))na++;
		printf("%lld",na);
	}else{
		ll mini=1;
		for (int i=1;i<=n;i++){
			if (c[i].x+c[i].y==minsum){
				mini=i;
			}
		}
		for (int i=1;i<=n;i++){
			if (c[i].x+c[i].y==minsum&&c[i].x>c[mini].x)mini=i;
		}
		c[mini].ismin=1;
		sort(c+1,c+n+1,cmp);
		ll l=0,r=m/minpall;
		while (l<r){
			ll mid=(l+r)/2;
			ll mn=money(mid);
			if (mn>m){
				r=mid-1;
			}else{
				if (l==mid&&l+1==r)break;
				l=mid;
			}
		}
		printf("%lld",l);
	}
	return 0;
}
