#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
struct node {
	int x,y;
}a[N];
ll n,m,mina,minx,sum,ans;
ll read() {
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
bool cmp(node u,node v) {
	return u.x<v.x;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	mina=0x3f3f3f3f;
	for(ll i=1;i<=n;i++) {
	    a[i].x=read(),a[i].y=read();
	    if(a[i].x+a[i].y<mina) {
			mina=a[i].x+a[i].y;
			minx=a[i].x;
		}
	}
	sort(a+1,a+n+1,cmp);
	ans=m/mina*2+(m%mina)/minx;
	for(ll i=1;i<=n;i++) {
		sum+=a[i].x;
		ans=max(ans,i+(m-sum)/mina*2+((m-sum)%mina)/minx);
	}
	printf("%lld\n",ans);
	return 0;
}
//!noip@Nov29,2025:dream
