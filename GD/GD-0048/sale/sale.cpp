#include<bits/stdc++.h>
using namespace std;
using ui=unsigned int;
using ll=long long;
using ull=unsigned long long;
using i128=__int128;
using u128=__uint128_t;
using pii=pair<int,int>;
#define fi first
#define se second
constexpr int N=5005,mod=998244353;
inline ll add(ll x,ll y){return (x+=y)>=mod&&(x-=mod),x;}
inline ll Add(ll &x,ll y){return x=add(x,y);}
inline ll sub(ll x,ll y){return (x-=y)<0&&(x+=mod),x;}
inline ll Sub(ll &x,ll y){return x=sub(x,y);}
inline ll qpow(ll a,ll b){
	ll res=1;
	for(;b;b>>=1,a=a*a%mod)
		if(b&1)res=res*a%mod;
	return res;
}
ll fac[N<<1],ifac[N<<1],pw[N<<1];
inline void init(int n){
	fac[0]=1;
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
	ifac[n]=qpow(fac[n],mod-2);
	for(int i=n;i>=1;i--)ifac[i-1]=ifac[i]*i%mod;
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=add(pw[i-1],pw[i-1]);
}
inline ll binom(int n,int m){
	if(m<0||m>n)return 0;
	return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
int n,m,a[N];
struct node{
	int a,w,id;
	node(){a=w=id=0;}
	node(int _a,int _w,int _id){a=_a,w=_w,id=_id;}
};
inline bool operator <(const node &u,const node &v){
	if(u.a*v.w!=u.w*v.a)return u.a*v.w>u.w*v.a;
	if(u.a!=v.a)return u.a>v.a;
	return u.id<v.id;
}
node b[N<<1];int pos[N<<1];
int s[N<<1];
void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(m==1){
		cout<<pw[n]<<'\n';
		return;
	}
	for(int i=1;i<=n;i++)b[i]=node(a[i],1,i),b[i+n]=node(a[i],2,i+n);
	sort(b+1,b+(n<<1)+1);
	for(int i=1;i<=(n<<1);i++)pos[b[i].id]=i;
	for(int i=1;i<=(n<<1);i++)s[i]=s[i-1]+(b[i].w==1);
	ll ans=pw[n];
	for(int i=1;i<=(n<<1);i++)
		if(b[i].w==1){
			int l=i,r=pos[b[i].id+n];ll sum=0;
			for(int pre=l+1,nxt=(n<<1);pre<r;pre++)if(b[pre].w==1){
				while(nxt>r&&(b[nxt].w==2||b[pre].a+b[nxt].a<b[i].a)){
					if(b[nxt].w==1)Add(sum,pw[s[n<<1]-s[nxt]]);
					nxt--;
				}
				Sub(ans,binom(s[pre-1]-1,m-2-s[l-1])*sum%mod);
				if(b[pre].a<b[i].a)
					Sub(ans,binom(s[pre-1]-1,m-2-s[l-1]));
			}
		}
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(10000);
	int _id,_Test;cin>>_id>>_Test;
	while(_Test--)Solve();
	return 0;
}

