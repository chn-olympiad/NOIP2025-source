#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct N{
	ll a,b;
	operator < (const N b) const{
		return a>b.a;
	}
};
priority_queue<N> pq;
ll n,m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll minsum=1e18+10,mina=0;
	ll a,b;
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a,&b);
		ll sumi=a+b;
		if(sumi<minsum||(sumi==minsum&&min(a,b)<mina)){
			minsum=sumi,mina=min(a,b);
		}
		pq.push({a,b});
	}
	ll ans=0;
	ll maxt=0;
	while(1){
		N t1=pq.top();
		pq.pop();
		bool flag=0;
		N t2;
		if(pq.top().a<=t1.b){
			t2=pq.top();
			pq.pop();
			flag=1;
		}
		else{
			t2=t1;
			swap(t2.a,t2.b);
		}
		if(t1.a+t2.a<minsum&&m>=(t1.a+t2.a)){
			m-=(t1.a+t2.a);
			ans+=2;
			maxt=t2.a;
			if(flag){
				swap(t1.a,t1.b);
				swap(t2.a,t2.b);
				pq.push(t1);
				pq.push(t2);
			}
			else{
				pq.push(t1);
			}
		}
		else if(t1.a<=mina){
			m-=t1.a;
			maxt=t1.a;
			if(m<0){
				cout<<ans;
				return 0;
			}
			ans+=1;
			if(flag){
				pq.push(t2);
				swap(t1.a,t1.b);
				pq.push(t1);
			}
			else{
				pq.push(t2);
			}
		}
		else{
			pq.push(t1);
			pq.push(t2);
			break;
		}
	}
	ans+=(m/minsum)*2;
	m%=minsum;
	if(maxt+m>=minsum) ans+=1;
	cout<<ans;
	return 0;
}
 
