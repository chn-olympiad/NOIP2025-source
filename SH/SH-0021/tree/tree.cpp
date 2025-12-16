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
inline void write(ll x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar('0'+x%10);
}
const ll N=509;
ll n,m;
ll p[N];
vector<ll> to[N];
ll a[N];
ll s[N][N],val[N];
void calc(ll u,ll fa){
	for(ll i=0;i<=n;i++) s[u][i]=0;
	for(ll v:to[u]){
		if(v==fa) continue;
		calc(v,u);
		for(ll i=0;i<=n+1;i++){
			s[u][i]+=s[v][i];
		}
	}
	s[u][a[u]]++;
//	cout<<"u"<<u<<endl;
//	for(ll i=0;i<=n+1;i++){
//		cout<<s[u][i]<<" ";
//	}
//	cout<<endl;
	for(ll i=0;i<=n+1;i++){
		if(s[u][i]==0){
			val[u]=i;
			break;
		} 
	} 
}
ll ans=0;
void dfs(ll x){
	if(x==n+1){
//		for(ll i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<endl;
		calc(1,0);
//		for(ll i=1;i<=n;i++){
//			cout<<val[i]<<" ";
//		}
//		cout<<endl;
//		cout<<"-----"<<endl;
		ll cur=0;
		for(ll i=1;i<=n;i++){
			cur+=val[i];
		}
		ans=max(ans,cur);
		return;
	}
	for(ll i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
void solve(){
	n=read(),m=read();
	for(ll i=1;i<=n;i++) to[i].clear();
	for(ll i=2;i<=n;i++){
		p[i]=read();
		to[p[i]].emplace_back(i);
	}
	ans=0;
	dfs(1);
	write(ans),puts("");
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll T=read();
	while(T--){
		solve();
	} 
	return 0;
}

