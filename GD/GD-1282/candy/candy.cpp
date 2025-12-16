#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
using ll=long long;
const ll inf=0x3f3f3f3f3f3f3f3f;
struct dat{
	ll x,y;
	bool operator<(const dat&o)const{return x<o.x;}
	void in(){scanf("%lld %lld",&x,&y);}
}a[100010];
ll s[100010],n,m,minn=inf,ans;
void solve(){
	priority_queue<ll,vector<ll>,greater<ll>>q;
	ll w,cnt=0,sum=0;
	for(ll i=1;i<=n;i++)q.push(a[i].x);
	while(!q.empty()){
		w=q.top();
		q.pop();
		sum+=w;
		s[++cnt]=sum;
	}
	for(ll i=0;i<=n;i++)ans=max(ans,max(0ll,(m-s[i])/minn*2+i));
	cout<<ans;
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(ll i=1;i<=n;i++){
		a[i].in();
		minn=min(minn,a[i].x+a[i].y);
	}
	if(m<=minn){
		ll sum=0,cnt=0;
		sort(a+1,a+1+n);
		for(ll i=1;i<=n;i++){
			if(sum+a[i].x<=m){
				cnt++;
				sum+=a[i].x;
			}
		}
		printf("%lld",cnt);
		return 0;
	}
	solve();
	return 0;
}
