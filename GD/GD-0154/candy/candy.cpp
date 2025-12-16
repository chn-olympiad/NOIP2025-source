#include<bits/stdc++.h>
#define Mp make_pair
#define eb emplace_back
#define il inline
#define fi first
#define se second
#define gc getchar
#define pc putchar
#define mems(x,y) memset(x,y,sizeof x)
#define rep(i,x,y) for(int i=(x);i<=(y);i++)
#define drep(i,x,y) for(int i=(x);i>=(y);i--)
#define go(i,u) for(int i=head[u];i;i=e[i].nxt)
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;
il int read(){
	int x=0,f=1;
	char c=gc();
	while(!isdigit(c)){
		if(c=='-'){
			f=-1;
		}
		c=gc();
	}
	while(isdigit(c)){
		x=x*10+c-'0';
		c=gc();
	}
	return x*f;
}
const int N=1e5+7,M=-1,inf=0x3f3f3f3f,mod=0;
const ll INF=1ll*inf*inf;
int n;
ll m;
pair<ll,ll> a[N];
il ll calc(ll s,ll x,ll y){
	ll r=s/x*2;s%=x;
	if(s>=y){
		return r+1;
	}
	return r;
}
void Sana(){
	scanf("%d%lld",&n,&m);
	int p=1;
	rep(i,1,n){
		scanf("%lld%lld",&a[i].fi,&a[i].se);
		if(a[i].fi+a[i].se<a[p].fi+a[p].se){
			p=i;
		}
	}
	ll x=a[p].fi+a[p].se,y=a[p].fi;
	a[p].fi=INF;
	sort(a+1,a+n+1);
	ll ans=calc(m,x,y);
	rep(i,1,n){
		m-=a[i].fi;
		if(m<0){
			break;
		}
		ans=max(ans,calc(m,x,y)+i);
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t=1;
	// scanf("%d",&t);
	while(t--){
		Sana();
	}
}