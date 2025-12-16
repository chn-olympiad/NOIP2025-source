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
cll N=50009; ll n,q,a[N],s[N],que[N],t[N],mx[N];
void solve(){
	cin>>n; rep(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i]; cin>>q;
	ll L,R;cin>>L>>R; rep(i,1,n)mx[i]=-1e18;
	rep(j,L,R){
		ll l=1,r=1;
		rep(i,1,n)t[i]=s[i+j-1]-s[i-1]; t[0]=-1e18;
		rep(i,n-j+2,n)t[i]=t[i-1];
		rep(i,1,n){
			while(r-l>=j)l++;
			while(t[que[r]]>t[i]&&l<=r)r--;
			que[r++]=i;
			mx[i]=max(mx[i],t[que[l]]);
		}
	}
	ull ans=0;
	rep(i,1,n)ans^=1ull*i*mx[i];
	cout<<ans<<endl; 
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll T=1;//cin>>T;
	while(T--)solve();
	//娱乐赛选手遗憾离场，成功AFO，还是搞MO去吧，OI太难了……
	//wysl 
	return 0;
}

