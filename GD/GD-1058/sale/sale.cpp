#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename T> inline void read(T &x){
	x=0;
	T w=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') w=-1;
		c=getchar();
	}
	while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	x*=w;
}
template<typename T> inline void write(T x){
	if(x<0) putchar('-'),x=(~x)+1;
	if(x>9) write(x/10);
	putchar(x%10^48);
}
const ll N=1e2+10,mod=998244353;
ll w[N],a[N];
struct h{
	ll a,p,w;
}d[N];
bool cmp(h x,h y){
	return (x.p>y.p)||(x.p==y.p&&x.a>y.a);
}
struct g{
	ll suma,sumb,a1,a2;
}t[N];
bool cmp2(g x,g y){
	return x.suma+x.sumb>y.suma+y.sumb;
}
ll n,m,ans;
void dfs(ll pos){
	if(pos>n){
		for(int i=1;i<=n;i++) d[i]={a[i],a[i]*(2/w[i]),w[i]};
		ll cnt=0,ksum=0;
		ll m1,m2;
		m1=m2=m;
		g z={0,0,0,0};
		sort(d+1,d+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(d[i].w==2) t[++cnt]={d[i].a,0,i,0};
			else{
//				if(m1&1) ksum+=a[i],m1--;
				if(z.suma!=0) t[++cnt]={z.suma,d[i].a,z.a1,i},z={0,0,0,0};
				else z={d[i].a,0,i,0};
			}
		}
		if(z.suma!=0) t[++cnt]=z;
		sort(t+1,t+cnt+1,cmp2);
		for(int i=1;i<=cnt;i++){
			if(m1>=2) m1-=2,ksum+=t[i].suma+t[i].sumb;
			else if(m1==1&&t[i].a2!=0){
				m1--,ksum+=t[i].suma;
			}
		}
		ll psum=0;
		for(int i=1;i<=n;i++){
			if(m2>=d[i].w) psum+=d[i].a,m2-=d[i].w;
		}
		if(psum==ksum){
//			for(int i=1;i<=n;i++) cout<<w[i]<<" ";
//			cout<<"\n";
			ans=(ans+1)%mod;
		}
		return ;
	}
	w[pos]=1;
	dfs(pos+1);
	w[pos]=2;
	dfs(pos+1);
	return ; 
}
void solve(){
	read(n),read(m);
	for(int i=1;i<=n;i++) read(a[i]);
	ans=0;
	dfs(1);
	write(ans);
	putchar('\n');
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	read(c),read(T);
	while(T--) solve();
	return 0;
}

