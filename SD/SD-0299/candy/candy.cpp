#include<bits/stdc++.h>
#define qwq return
using namespace std;
typedef long long ll;
const int N=1e5+5;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n;
ll m,ans,mn=INF;
ll a[N],b[N];
inline ll read() {
	ll x=0,f=1;
	char c=getchar();
	while (c<'0' || '9'<c) {f=(c=='-'?-1:1);c=getchar();}
	while ('0'<=c && c<='9') {x=(x<<3)+(x<<1)+(c^48);c=getchar();}
	qwq x*f;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for (int i=1;i<=n;i++) {
		a[i]=read();b[i]=read();
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ans=m/mn*2ll;
	for (int i=1;i<=n;i++) {
		a[i]+=a[i-1];
		ll s=m-a[i];
		if (s<0) {break;}
		ll res=s/mn*2ll+1ll*i;
		ans=max(ans,res);
	}
	printf("%lld\n",ans);
	qwq 0;
}
/*
2 10
4 1
3 3
[4]

3 15
1 7
2 3
3 1
[8]
*/
