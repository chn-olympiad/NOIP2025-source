#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read(){
	ll x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0'){ if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
ll n,m,a[100005];

void procedure(){
	n=read(),m=read();
	ll mn=1e18;
	for(ll i=1;i<=n;i++){
		a[i]=read(); ll b=read();
		mn=min(mn,a[i]+b);
	}
	sort(a+1, a+n+1);
	ll ans=0;
	for(ll i=0;i<=n;i++){
		if(i) m-=a[i];
		ans = max(ans, i+m/mn*2);
	}
	printf("%lld\n",ans);
}
int main(){
	assert(freopen("candy.in","r",stdin));
	assert(freopen("candy.out","w",stdout));
	int T=1;
	while(T--) procedure();
}