#include<bits/stdc++.h>
#define l first
#define r second
using namespace std;
const int maxn=1e5+5;
long long m,n,x[maxn],y[maxn],sum[maxn],ans;
priority_queue<pair<pair<double,double>,double>,vector<pair<pair<double,double>,double> >,greater<pair<pair<double,double>,double> > >q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		q.push({{x[i],i},2});
		if((x[i]+y[i])%2==1) q.push({{(x[i]+y[i])/2+0.5,i},1});
		else q.push({{(x[i]+y[i])/2,i},1});
	}
	while(1){
		double d=q.top().l.l;
		int pos=q.top().l.r,num=q.top().r;
		num=3-num;
		q.pop();
		if(num==1){
			if(m>=d){
				m-=d,ans++;
				if(d==x[pos]) q.push({{y[pos],pos},2});
				else q.push({{x[pos],pos},2});
			}
			else{
				cout<<ans;
				return 0;
			}
		}
		else{
			d*=2;
			long long val=d;
			ans+=(m/val)*2;
			m%=val;
		}
	}
	return 0;
}
