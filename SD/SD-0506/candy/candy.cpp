#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,mflag;
ll x[100005],y[100005];
ll m,sum=0,mip=2e9+10,presum=0;
bool b[100005];
typedef pair<ll,int> pii;
priority_queue<pii,vector<pii>,greater<pii> >q;
priority_queue<pii,vector<pii>,greater<pii> >pre;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		q.push({x[i],i});
		if(mip>x[i]+y[i]){
			mip=x[i]+y[i];
			mflag=i;	
		}
		
	}
	ll num=0;
	while(true){
		if(q.top().second==mflag) break;
		if(presum+q.top().first>m) break;
		num++;
		presum+=q.top().first;
		pre.push(q.top());
		q.pop();
	}
	
	if(num>=2){
		m-=presum;
		sum+=num;
		while(!pre.empty()){
			int now=pre.top().second;
			ll val=pre.top().first;
			b[now]=true;
			q.push({y[now],now});
			pre.pop();
		}
	}
	sum+=m/mip*2;
	m=m-m/mip*mip;
	if(m){
		while(true){
			ll val=q.top().first;
			int now=q.top().second;
			q.pop();
			if(m<val) break; 
			sum++;
			m-=val;
			if(!b[now]){//买第一个价格的 
				b[now]=true;
				q.push({y[now],now});
			}else{
				b[now]=false;
				q.push({x[now],now});
			}
		}
	}
	
	cout << sum;
	return 0;
}
