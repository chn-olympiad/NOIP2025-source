#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100009;
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') f=((bool)(c^'-')<<1)-1,c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x*f;
}
ll n,m,x[N],mi2=1e18,sum=0,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(ll i=1;i<=n;++i){
		x[i]=read();
		ll y=read();
		mi2=min(mi2,x[i]+y);
	}
	sort(x+1,x+n+1);
	ans=max(ans,(m/mi2)*2);
	for(ll i=1;i<=n;++i){
		sum+=x[i];
		if(sum>m) break;
		ans=max(ans,i+((m-sum)/mi2)*2);
	}
	cout<<ans;
	return 0;
}
