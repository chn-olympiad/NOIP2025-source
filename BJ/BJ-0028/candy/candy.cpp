// And in that light, I found deliverance.
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pub push_back
#define all(x) x.begin(),x.end()
#define Cl(x) memset(x,0,sizeof(x))
const int DC=0;
const ll mod=0;
const int N=0;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll qpow(ll a,ll b,ll p=mod){ll s=1;for(;b;b>>=1,a=a*a%p)if(b&1)s=s*a%p;return s;}

int n;
ll m;
pii a[100005];
ll calc(ll v,ll s,int np=0){
	ll ans=0,c=0;
	for(int i=1;i<=n;i++)if(i!=np){
		if(v<a[i].fi){
			ll p=(a[i].fi-v+s-1)/s;
			v+=p*s,c-=p*2;
		}
		v-=a[i].fi,c++;
		ans=max(ans,c);
	}
	return ans;
}

void __INIT__(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
void __SOLVE__(){
	cin>>n>>m;
	a[0].fi=a[0].se=1e9;
	for(int i=1;i<=n;i++)cin>>a[i].fi>>a[i].se;
	sort(a+1,a+n+1);
	int p=0;
	for(int i=1;i<=n;i++)if(a[i].fi+a[i].se<a[p].fi+a[p].se)p=i;
	ll s=a[p].fi+a[p].se,ans=0;
	ans=m/s*2+calc(m%s,s);
	ans=max(ans,m/s*2-1+calc(m%s+a[p].se,s,p));
	cout<<ans<<"\n";
	// cerr<<m<<" "<<p<<" "<<s<<" "<<calc(m%s,s)<<" "<<a[p].fi<<" "<<a[p].se<<" "<<calc(m%s+a[p].se,s,p)<<"\n";
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	__INIT__();
	int T;DC?cin>>T,1:T=1;
	while(T--)__SOLVE__();
	return 0;
}