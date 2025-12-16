#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define printf
const ll maxn=1e5+7;
ll n,m,mr,ans,i1n;
struct S{
	ll a,b;
	inline bool operator<(const S&o)const{
		if(a==o.a)return b>o.b;
		return a>o.a;
	} 
};
priority_queue<S> pq,pqr;
priority_queue<ll,vector<ll>,greater<>> a; 

int main(){
	iostream::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mr=m;
	printf("n=%lld, m=%lld\n",n,m);
	for(ll i=1;i<=n;i++){
		S s;
		cin>>s.a>>s.b;
		pq.push(s);
		a.push(s.a+s.b);
	}
	pqr=pq;
	while(m){
		printf("m=%lld\n",m);
		if(a.top()<=m){
			printf("if 1 a.top=%lld\n",a.top());
			ans+=2;
			m-=a.top();
			i1n++;
		}else if(pq.top().a<=m){
			printf("if 2 pq.top().a=%lld, .b=%lld\n",pq.top().a,pq.top().b);
			ans+=1;
			m-=pq.top().a;
			S ns;
			ns.a=pq.top().b;ns.b=pq.top().a;
			pq.pop();
			pq.push(ns);
		}else{
			printf("if 3 end\n");
			break;
		}
	}
	ll nans=ans;
	for(ll i=i1n;i>0;i--){
		nans-=2;
		m+=a.top();
		while(pq.top().a<=m){
			m-=pq.top().a;
			printf("try pq.top().a=%lld\n",pq.top().a);
			S ns;
			ns.a=pq.top().b;
			ns.b=pq.top().a;
			pq.pop();
			pq.push(ns);
			nans++;
		}
		ans=max(ans,nans);
	}
	cout<<ans<<"\n";
}
