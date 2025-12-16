#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll n=0; int f=1;
	char c=getchar();
	while(c<'0' || c>'9') {if(c=='-') f=-1; c=getchar();}
	while(c>='0' && c<='9') n=(n<<1)+(n<<3)+c-'0',c=getchar();
	return n*f;
}
const int N=1e5+5;
ll n,m;
ll a[N],s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	n=read(),m=read();
	ll mn=2e10;
	for(int i=1;i<=n;i++){
		ll x=read(),y=read();
		a[i]=x;
		mn=min(mn,x+y);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	ll ans=0;
	for(int i=0;i<=n;i++){
		if(m<s[i]) break;
		ans=max(ans,i+(m-s[i])/mn*2);
	}
	printf("%lld\n",ans);

	return 0;
}

