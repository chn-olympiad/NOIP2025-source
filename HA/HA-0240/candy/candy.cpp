#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,cnt,ans,min_=1e18,cntt;
struct S{
	long long x,y;
	bool operator < (S X) const{
		return x>X.x;
	}
}a[N];
priority_queue<S> pq;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		min_=min(min_,a[i].x+a[i].y);
		pq.push({a[i].x,i});
	}
	while(!pq.empty()&&m>=pq.top().x&&min_>pq.top().x*2){
		S k=pq.top();
		pq.pop();
		ans++;
		m-=k.x;
		cntt=k.x;
	}
	ans+=(m/min_)*2;
	m%=min_;
	if(m+cntt>=min_){
		ans++;
		m=(m+cntt)%min_;
	}
	while(!pq.empty()&&m>=pq.top().x){
		S k=pq.top();
		pq.pop();
		ans++;
		m-=k.x;
	}
	printf("%lld\n",ans);
	return 0;
}
