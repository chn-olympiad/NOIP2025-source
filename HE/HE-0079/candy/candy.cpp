#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int n;
ll m,ans;
struct node{
	ll x,y;
};
node a[100005];
priority_queue<pair<ll,ll>,vector<pair<ll,ll> >,greater<pair<ll,ll> > > p;
ll w[100005],tot;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		ll b=a[i].x+a[i].y,c=1,d=2;
		a[i].x*=2;
		p.push(make_pair(a[i].x,c));
		p.push(make_pair(b,d));
	}
	while(p.size()&&m){
		ll b=p.top().first,c=p.top().second;
		p.pop();
		if(c==1){
			b/=2;
			if(m>=b){
				m-=b;
				ans++;
				w[++tot]=b;
			}
		}else{
			if(m>=b){
				ll d=m/b;
				ans+=d*2; 
				m%=b;
			}
			ll cha=b-m;
			if(cha<=w[tot]){
				m=m+w[tot]-b;
				tot--;
				ans++;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
