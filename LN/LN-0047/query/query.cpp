#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e4+10;
ll a[N],arr[N],b[N];
ll n,q,l,r,ans;
ll read() {
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;i++) a[i]=read();
	for(ll i=1;i<=n;i++) arr[i]=arr[i-1]+a[i];
	q=read();
	while(q--) {
		l=read(),r=read();
		for(ll i=1;i<=n;i++) b[i]=-0x3f3f3f3f;
		for(ll i=1;i<=n;i++) {
			for(ll j=i;j<i+l;j++) {
				if(j<l) continue;
				b[i]=max(b[i],arr[j]-arr[j-l]);
			}
		}
		ans=1;
		for(ll i=1;i<=n;i++) ans=ans^(i*b[i]);
		cout<<ans<<endl;
	}
	return 0;
}
