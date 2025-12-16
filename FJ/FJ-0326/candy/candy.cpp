#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+5;
int n,m;
int x[N],y[N],sum[N];
bool wtb[N];
int ans;
struct node{
	int d,p,a;
};
priority_queue<node> pq;

bool operator<(node a,node b){
	if(a.p==b.p) return a.a>b.a;
	return a.p>b.p;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int s,mins=1e18;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
		if(mins>sum[i]) s=i,mins=sum[i];
	}
	ans+=(m/mins),ans*=2,m%=mins;
	for(int i=1;i<=n;i++)
		pq.push({i,x[i],y[i]});
	while(m>pq.top().p&&!pq.empty()){
		node now=pq.top();
		m-=now.p,ans++,wtb[now.p]^=1;
		pq.pop();
		if(wtb[now.d]) pq.push({now.d,y[now.d],x[now.d]});
		else pq.push({now.d,x[now.d],y[now.d]});
	}
	cout<<ans;
	return 0;
}
