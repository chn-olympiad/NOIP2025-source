#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=1e5+5,INF=0x3f3f3f3f3f3f3f3f;
ll n,m,x[MAXN],y[MAXN];
bool vis[MAXN];
struct Node{
	ll a,b,v;
	bool operator<(const Node &x)const{
		return v>x.v;
	}
};
priority_queue<Node> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	ll minn=INF;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(i==j)continue;
			if(i*j>n)break;
			q.push((Node){i,j,x[i]+x[j]});
		}
	}
	ll ans=0;
	while(!q.empty()){
		ll a=q.top().a,b=q.top().b,v=q.top().v;q.pop();
		if(vis[a]||vis[b])continue;
		if(v<=m&&v<=minn){
			ans+=2,vis[a]=vis[b]=1,m-=v;
		}
	}
	ans+=m/minn*2;
	m-=m/minn*minn;
	for(int i=1;i<=n;i++){
		if(m>=x[i]&&!vis[i]){
			m-=x[i],ans++;
		}else if(m>=y[i]&&vis[i]){
			m-=y[i],ans++;
		}
	}
	cout<<ans;
}
