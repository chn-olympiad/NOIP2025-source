#include<bits/stdc++.h>

using namespace std;

const long long N=1e5+5;

struct sb {
	long long f,c;
	long long ui;
} a[N],num[N];

long long n,m;
int vis[N];
long long ans;

bool cmp(sb a,sb b) {
	if(a.f==b.f)
		return a.c<b.c;
	return a.f<b.f;
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1; i<=n; i++) {
		scanf("%lld%lld",&a[i].f,&a[i].c);
		a[i].ui=i;
		num[i].f=a[i].f+a[i].c;
		num[i].c=a[i].f;
		num[i].ui=i;
	}
	sort(num+1,num+1+n,cmp);
	sort(a+1,a+1+n,cmp);
	for(long long i=1; i<=n; i++) {
		if(a[i].ui==num[1].ui)continue;
		if(vis[i])continue;
		if(a[i].f*2<=num[1].f&&a[i].f<=m) {
			m-=a[i].f;
			vis[i]=1;
			ans++;
		}
	}
	ans=ans+(m/num[1].f*2);
	m=m-(m/num[1].f*num[1].f);
	if(num[1].c<=m) {
		ans++;
		m-=num[1].c;
	}
	for(int i=1; i<=n; i++) {
		if(vis[i])a[i].f=a[i].c;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1; i<=n; i++) {
		if(a[i].ui==num[i].ui)continue;
		if(a[i].f<=m) {
			m-=a[i].f;
			ans++;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
