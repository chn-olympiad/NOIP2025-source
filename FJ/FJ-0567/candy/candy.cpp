#include<bits/stdc++.h>
#define int long long
using namespace std;int n,m;
unordered_map<int,int> mp;
int x[100010],y[100010];
int calc(int u){
	if(mp[u])return x[u];
	else return y[u];
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	priority_queue<pair<int,int>,vector<pair<int,int>> ,greater<pair<int,int>> > q;
	int minn=LLONG_MAX,id;
	for(int i=1;i<=n;i++){
		if(x[i]+y[i]<minn)minn=x[i]+y[i],id=i;
	}
	for(int i=1;i<=n;i++){
		mp[i]=0;
		q.push({x[i],i});
	}
	int ans=m/minn*2,cnt=ans;
	m%=minn;
	while(!q.empty()){
		int u=q.top().second,a=q.top().first;
		q.pop();
		if(m>=a)ans++,m-=a;
		else if(cnt&&(x[u]+y[u]-m<=calc(id)))ans++,mp[id]^=1,cnt--,m+=calc(id)-x[u]-y[u];
		else if(cnt&&a+q.top().first-m<=calc(id))ans++,cnt--,mp[id]^=1,m+=calc(id)-a-q.top().first,q.pop();
		else {
			break;
		}
		mp[u]=mp[u]^1;
		if(mp[u])q.push({y[u],u});
		else q.push({x[u],u});
	}
	cout<<ans<<"\n";
} 
