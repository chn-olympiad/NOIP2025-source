#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pa;

namespace FastIO{
	inline ll read(){
		ll s=0,f=1;char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-')f=-1;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			s=(s<<1)+(s<<3)+c-'0';
			c=getchar();
		}
		return s*f;
	}
}
using FastIO::read;

const ll N = 200100;
const ll inf = 0x3f3f3f3f3f3f3f3f;
ll n,m,a[N],b[N],mn,sm,ans;






int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();mn=inf;a[0]=0;
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read(),mn=min(a[i]+b[i],mn);
	sort(a+1,a+1+n);
	for(ll i=0;i<=n;i++){
		m-=a[i];
		ans=max(i+m/mn*2,ans);
	}cout<<ans<<'\n';
	
	
	
	
	
	
	return 0;
}
