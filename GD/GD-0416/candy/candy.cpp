#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int maxn=1e5+5;
ll n,m,ans=0,cnt=0;
struct st{
	ll x,y,he;
}a[maxn];
bool cmp1(st l,st r){
	return l.he<r.he;
}
priority_queue< pair<ll,ll> ,vector<pair<ll,ll> >,greater<pair<ll,ll> > > pq;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int tag=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].he=a[i].x+a[i].y;
		if(a[i].x!=a[i].y) tag=1;
		pq.push({a[i].x,a[i].y});
	}
	sort(a+1,a+n+1,cmp1);
	ll mm=a[1].he/2+1;
	ll p=m/a[1].he,qq=0;
	ans+=p*2;
	m=m%a[1].he;
	if(tag==0){
		while(m>=pq.top().first){
			m-=pq.top().first;
			if(m>=a[1].he) qq++;
			ans++;
			pair<ll,ll> q=pq.top();
			pq.pop();
			swap(q.second,q.first);
			pq.push(q);
		}
		cout<<ans<<endl;
		return 0;
	}
	while(mm>pq.top().first){
		m-=pq.top().first;
		if(m<0){
			m+=a[1].he;
			ans-=2;
		}
		if(m>=a[1].he) qq++;
		ans++;
		pair<ll,ll> q=pq.top();
		pq.pop();
		swap(q.second,q.first);
		pq.push(q);
		cnt=max(cnt,ans);
	}
	if(cnt>p*2+qq)cout<<cnt<<endl;
	else cout<<p*2+qq<<endl;
	return 0;
}
