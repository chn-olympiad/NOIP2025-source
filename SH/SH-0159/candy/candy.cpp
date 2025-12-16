#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define ll long long
const int maxn=1e5+3;
ll r(){
	ll x=0;char c;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^'0'),c=getchar();
	return x;
}
ll b[maxn],a[maxn],s[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=r();
	ll m=r();ll t;
	bool is=0;
	rep(i,1,n){
	a[i]=r(),b[i]=r();
		if(a[i]!=b[i])is=1;
		s[i]=a[i]+b[i];
	}
	if(is==0){
		sort(a+1,a+1+n);
		printf("%lld",m/a[1]);return 0;
	}
	int idx,tmp;ll ans=0;
	sort(a+1,a+1+n);sort(s+1,s+1+n);
	ans=(m/s[1])*2;
	ll ss=0;
	rep(i,1,n){
		ss+=a[i];
		ans=max(ans,((m-ss)/s[1])*2+i);
	}	
	printf("%lld",ans);
	return 0;
}
