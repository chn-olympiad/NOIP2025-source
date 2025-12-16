#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
using ll=long long;
const ll INF=1e18;
using pp=pair<int,int>;
int x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;ll m;cin>>n>>m;
	ll a=INF;int b=0;
	priority_queue<pp,vector<pp>,greater<pp>>q;
	priority_queue<int,vector<int>,greater<int>>q2;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<a){
			a=x[i]+y[i];
			if(b)q.push({x[b],b});
			b=i;
		}else if(x[i]+y[i]==a&&x[i]>x[b]){
			q.push({x[b],b});
			b=i;
		}else q.push({x[i],i});
	}
	ll ans=0;
	int l=min(x[b],y[b]),r=max(x[b],y[b]);
	while(!q.empty()){
		int w=q.top().first,u=q.top().second;q.pop();
		if(m<w)break;
		if(w<=l){
			m-=w;
			ans++;
		}else if(w>l&&w<r){
			q2.push(w);
		}else break;
	}
	while(q2.size()>1){
		int w=q2.top();q2.pop();
		int w2=q2.top();q2.pop();
		int c=w+w2;
		if(m<c||c>=a){
			q2.push(w);
			break;
		}
		ans+=2;
		m-=c;
	}
	ans+=m/a*2;
	m=m%a;
	q2.push(b[x]);
	while(!q2.empty()){
		int w=q2.top();q2.pop();
		if(w>m)break;
		ans++;
		m-=w;
	}
	cout<<ans<<endl;
	return 0;
}
