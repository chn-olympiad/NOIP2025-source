#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cstdlib>
#include<vector>
#include<set>
#include<stack>
#include<queue>
#include<map>
#include<algorithm>
#include<cmath>
#include<iomanip>
#define FOR(i,m,n) for(long long i=m;i<=n;i++)
#define FRO(i,m,n) for(long long i=m;i>=n;i--)
#define pll pair<long long,long long>
typedef long long ll;
typedef unsigned int uint;
typedef unsigned long long ull;
using namespace std;
const ll N=415;
ll val[N];
ll head[N],nxt[N],to[N],tot;
ll n,m;
void add(ll u,ll v){
	nxt[++tot]=head[u];
	to[tot]=v;
	head[u]=tot;
}
vector<ll>v;
void calc(ll x){
	v.push_back(val[x]);
	for(ll i=head[x];i;i=nxt[i]){
		calc(to[i]);
	}
}
ll getval(ll x){
	v.clear();
	calc(x);
	ll op=-1;
	sort(v.begin(),v.end());
	for(ll x:v){
		if(op==x||op+1==x){
			op=x;
		}
		else {
			return op+1;
		}
	}
	return op+1;
}
ll ans=0;
void dfs(ll x){
	if(x>n){
		ll sum=0;
		FOR(i,1,n){
			sum+=getval(i);
		}
		ans=max(ans,sum);
		return ;
	} 
	FOR(i,0,n)val[x]=i,dfs(x+1);
}
void solve(){
	FOR(i,0,n+3)head[i]=to[i]=nxt[i]=0;
	cin>>n>>m;
	FOR(i,2,n){
		ll p;
		cin>>p;
		add(p,i);
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll t;
	cin>>t;
	while(t--)solve();

	return 0;
}
/*



*/




