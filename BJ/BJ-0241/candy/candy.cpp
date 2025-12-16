#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define _rep(i,a,b) for(int i=(a);i>=(b);i--)
#define pi pair<int,int>
#define arr(a) array<int,(a)>
using namespace std;
inline void ckmin(int& x,int y){x=min(x,y);}
inline void ckmax(ll& x,ll y){x=max(x,y);}
const int N=100005;
int n;
ll m,res,ans,sum;
pair<ll,ll> p[N];
inline int cmp(pair<ll,ll> x,pair<ll,ll> y){return x.second<y.second;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	rep(i,1,n) scanf("%lld%lld",&p[i].first,&p[i].second),swap(p[i].first,p[i].second),p[i].first+=p[i].second;
	sort(p+1,p+n+1);
	ll t=p[1].first;
	res=m/t*2,m=m-res/2*t;
	sort(p+1,p+n+1,cmp),ans=res,sum=res;
	rep(i,1,n){
		if(m<p[i].second){
			ll d=(p[i].second-m+t-1)/t;
			m+=d*t,res-=d*2,sum-=d*2;
		}
		if(sum<0) break;
		m-=p[i].second,res++;
		ckmax(ans,res);
	}
	printf("%lld\n",ans);
	return 0;
}
