#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll c=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		c=(c<<1)+(c<<3)+(ch^48);
		ch=getchar();
	}
	return c*f;
}
typedef unsigned long long ull;
inline void write(ull x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar('0'+x%10);
}
const ll N=50009;
ll n,nQ;
ll a[N];
ll sum[N];
vector<ll> add[N],del[N];
vector<ll> res[N];
ll tot;
ll val[N];
struct ST{
	vector<ll> st[20];
	void init(){
		for(ll i=0;i<=19;i++) st[i].resize(tot+1,0);
		for(ll i=1;i<=tot;i++){
			st[0][i]=val[i];
		}
		for(ll j=1;j<=19;j++){
			for(ll i=1;i+(1<<j)-1<=tot;i++){
				st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
			}
		}
	}
	inline ll query(ll l,ll r){
		r=min(r,tot);
		ll L=__lg(r-l+1);
		return max(st[L][l],st[L][r-(1<<L)+1]); 
	}
} ss[N];
void solve123(){
	tot=n;
	if(n>3000) tot=32;
	for(ll i=1;i<=n;i++){
		res[i].resize(tot+1,0); 
	}
	for(ll len=1;len<=tot;len++){
		for(ll l=1;l+len-1<=n;l++){
			ll r=l+len-1;
			ll cur=sum[r]-sum[l-1];
			add[l].emplace_back(cur);
			del[r].emplace_back(cur);
		}
		multiset<ll> s; 
		for(ll i=1;i<=n;i++){
			for(ll u:add[i]){
				s.emplace(u);
			}
			res[i][len]=*s.rbegin();
//			cout<<i<<" "<<len<<" "<<res[i][len]<<endl;
			for(ll u:del[i]){
				s.erase(s.find(u));
			}
			add[i].clear(),del[i].clear();
		}
	} 
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=tot;j++){
			val[j]=res[i][j];
		}
		ss[i].init(); 
	}
	ll nQ=read();
	for(ll iq=1;iq<=nQ;iq++){
		ll l=read(),r=read();
		ull ans=0;
		for(ll i=1;i<=n;i++){
			ull cur=(ull)i*(ull)ss[i].query(l,r);
//			cout<<ss[i].query(l,r)<<" ";
			ans^=cur;
		}
//		cout<<endl;
		write(ans),puts("");
	} 
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
//	if(n<=3000){
		solve123();
		return 0;
//	}
//	init();
//	nQ=read();
//	for(ll iq=1;iq<=nQ;iq++){
//		ll l=read(),r=read();
//		for(ll i=1;i<=n;i++){
//			for(ll j=i+l-1;j<=min(i+r-1,n);j++){
//				ll cur=sum[j]-sum[i-1];
//				add[i].emplace_back(cur);
//				del[j].emplace_back(cur);
//			}
//		}
//		multiset<ll> s; 
//		ull ans=0;
//		for(ll i=1;i<=n;i++){
//			for(ll u:add[i]){
//				s.emplace(u);
//			}
//			ll now=*s.rbegin();
//			ans=ans^((ull)i*(ull)now);
//			for(ll u:del[i]){
//				s.erase(s.find(u));
//			}
//			add[i].clear(),del[i].clear();
//		}
//		write(ans),puts("");
//	}
	return 0;
}

