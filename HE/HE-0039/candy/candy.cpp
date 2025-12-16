#include<bits/stdc++.h>
#define fi first
#define se second
#define mp make_pair
#define pii pair<int,int> 
#define ll long long
#define int long long
using namespace std;
inline int read(){
	int f=1;
	int x=0;
	char ch;
	ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}
const int N=2e5+5;
int n;
ll m;
pii a[N];
ll sum[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	scanf("%lld",&m);
	ll minn=1e18;
	ll M=m;
	for(int i=1;i<=n;++i){
		a[i].fi=read(),a[i].se=read();
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;++i){
		if(a[i].fi+a[i].se<minn){
			minn=a[i].fi+a[i].se;
		}
	}
	for(int i=1;i<=n;++i){
		sum[i]=sum[i-1]+a[i].fi;
	}
	ll ans3=0;
	for(int i=0;i<=n;++i){
		ll cnt1=(M-sum[i])/minn*2;
		ans3=max(ans3,cnt1+i);
	}
	printf("%lld",ans3);
	return 0;
}
