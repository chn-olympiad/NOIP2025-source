#include<bits/stdc++.h>
#define F(i,a,b) for(ll i=a;i<=b;i++)
#define R(i,a,b) for(ll i=a;i>=b;i--)
using namespace std;
typedef long long ll;
const ll N=1e6+7;
ll n,m,id,s[N],tot;
struct edge{
	ll a,b;
	bool operator<(const edge& x)const{
		return a==x.a?b<x.b:a<x.a;
	}
}c[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	F(i,1,n){
		cin>>c[i].a>>c[i].b;
	}
	ll mn=1e18+7;
	sort(c+1,c+n+1);
	ll kik=0;
	F(i,1,n){
		if(c[i].a+c[i].b<mn||(c[i].a+c[i].b==mn&&c[i].b<kik)){
			mn=c[i].a+c[i].b;
			kik=c[i].b;
			id=i;
		}
	}
	ll ans=0,pik=0,cnt=-1;
	F(i,0,n){
		cnt++;
		m-=c[i].a;
		if(m<0) break;
		ll val=m%(c[id].a+c[id].b);
		if(id==i) pik=1;
//		cout<<m/(c[id].a+c[id].b)*2<<" "<<((pik&&val>=c[id].b)||(!pik&&val>=c[id].a))<<"\n";
		ans=max(ans,cnt+m/(c[id].a+c[id].b)*2+((pik&&val>=c[id].b)||(!pik&&val>=c[id].a)));
	}
	cout<<ans<<"\n";
	return 0;
}
