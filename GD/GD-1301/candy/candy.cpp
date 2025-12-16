#include<bits/stdc++.h>
using namespace std;
struct RP{
	long long x,f,id;
	friend bool operator>(const RP x,const RP y){
		long long o=x.x*((y.f%2)+1),p=y.x*((x.f%2)+1);
		return (o!=p?o>p:x.f%2<y.f%2);
	}
};
priority_queue<RP,vector<RP>,greater<RP> >s;
long long n,m,x[100005],y[100005],z,sum;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>x[i]>>y[i],s.push({x[i],0,i}),s.push({x[i]+y[i],1,i});
	for(;;){
		auto i=s.top();
		s.pop();
		if(i.x>m&&!(i.f%2))break;
		if(!(i.f%2)){
			if(m<i.x)continue;
			m-=i.x;
			sum++;
			if(i.f==0)s.push({y[i.id],2,i.id});
			else s.push({x[i.id],0,i.id});
		}else{
			if(m<i.x)continue;
			long long u=m/i.x;
			sum+=u*2;
			m-=i.x*u;
		}
	}
	cout<<sum;
	return 0;
}
