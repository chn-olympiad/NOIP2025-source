#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll fg=1,x=0;char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') fg=-fg;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*fg;
}
const ll M=73709551616;
ll n,q,a[50001],f[200001],tag[200001],l,r,p[200001];
ll ls(ll x){return x<<1;}
ll rs(ll x){return x<<1|1;}
void push_up(ll x){
	f[x]=f[ls(x)]+f[rs(x)];
}
void build(ll x,ll l,ll r){
	if(l==r){
		f[x]=a[l];
		return ;
	}
	ll mid=(l+r)>>1;
	build(ls(x),l,mid);
	build(rs(x),mid+1,r);
	push_up(x);
}
void g(ll x,ll l,ll r,ll k){
	tag[x]+=k;
	f[x]+=(r-l+1)*k;
}
void push_down(ll x,ll l,ll r){
	ll mid=(l+r)>>1;
	g(ls(x),l,mid,tag[x]);
	g(rs(x),mid+1,r,tag[x]);
	tag[x]=0;
}
ll fd(ll x,ll l,ll r,ll u,ll v){
	if(u<=l&&r<=v) return f[x];
	ll cnt=0,mid=(l+r)>>1;
	push_down(x,l,r);
	if(u<=mid) cnt+=fd(ls(x),l,mid,u,v);
	if(v>mid) cnt+=fd(rs(x),mid+1,r,u,v);
	return cnt;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;i++) a[i]=read();
	build(1,1,n);
	q=read();
	while(q--){
		ll ans=0;
		for(ll i=1;i<=n;i++) p[i]=-INT_MAX;
		l=read();r=read();
		for(ll i=1;i<=n;i++){
			for(ll j=i;j<=n;j++){
				if(j-i+1>=l&&j-i+1<=r){
					ll tmp=fd(1,1,n,i,j);
					for(ll k=i;k<=j;k++) p[k]=max(p[k],tmp);
				}
			}
		}
		for(ll i=1;i<=n;i++) ans=ans^(i*p[i]);
		if(ans<0){
			printf("184467440");
			printf("%lld\n",M-abs(ans));
		}
		else printf("%lld\n",ans);
	}
	return 0;
}
