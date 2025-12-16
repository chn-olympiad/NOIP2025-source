#include<bits/stdc++.h>
#define N ((int)(1e5)+10)
#define fir first
#define sec second
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
int n;
ll m;
pll p[N];
ll x,y;
ll ans;
priority_queue<pll,vector<pll>,greater<pll> > Q;
inline ll cal(ll cnt,ll sum){
	if(sum>m)return 0; 
	return (m-sum)/(x+y)*2ll+cnt;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld %lld",&p[i].fir,&p[i].sec);
	sort(p+1,p+n+1,[](pll x,pll y){return x.fir+x.sec<y.fir+y.sec;});
	x=p[1].fir,y=p[1].sec;
	ans=(m/(x+y))*2ll;
	for(int i=1;i<=n;i++)Q.push({p[i].fir,i});
	ll cnt=0,sum=0;
	while(1){
		ll val=Q.top().fir,pos=Q.top().sec;
		Q.pop();
		cnt++;
		sum+=val;
		if(cnt>2*n)break;
		if(cal(cnt,sum)>=ans)ans=cal(cnt,sum);
		ll x=p[pos].fir,y=p[pos].sec;
		if(val!=x)Q.push({x,pos});
		else Q.push({y,pos});
	}
	printf("%lld",ans);
}
