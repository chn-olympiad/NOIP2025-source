#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(ll i=a;i<=b;++i)
#define Rep(i,a,b) for(ll i=b;i>=a;--i)
#define all(x) x.begin(),x.end()
#define Set(x,y) memset(x,y,sizeof(x))
#define ull unsigned long long
#define ld long double
#define cll const ll
using namespace std;
ll read(){
	ll x=0,f=1;char c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-f;
	for(;isdigit(c);c=getchar())x=x*10+c-48;
	return x*f;
}
cll N=100009; ll n,m;
struct Node{
	ll a,b;
	bool operator<(const Node&t)const{return a<t.a;}
}x[N];
void solve(){
	cin>>n>>m; ll s=1e18;
	rep(i,1,n)cin>>x[i].a>>x[i].b,s=min(s,x[i].a+x[i].b);
	sort(x+1,x+1+n);
	ll ans=0,i,j=1e18; if(n%2==1)x[++n].a=1e18;
	for(i=0;i<n;i++){
		if(x[i].a+x[i+1].a>s)break;
		if(m>=x[i+1].a)m-=x[i+1].a,ans++,j=min(j,x[i+1].b);
	}
	ll a1=ans-1+(m+x[i].a)/s*2;
	ans+=m/s*2;
	cout<<max(a1,ans)<<endl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	ll T=1;//cin>>T;
	while(T--)solve();
	return 0;
}
