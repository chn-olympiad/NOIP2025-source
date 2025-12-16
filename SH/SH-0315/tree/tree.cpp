#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+9;
ll n,m;
ll p[N],v[N],d[N],vst[N],s[N],flag[N],max_v[N];
vector<ll> tree[N];
void dfs(ll u,ll fa){
	d[u]=d[fa]+1;
	for(ll i=0;i<tree[u].size();i++){
		ll v=tree[u][i];
		if(v==fa) continue;
		dfs(v,u);
	}
}
struct node{
	ll d,num;
};
const bool operator <(const node &a,const node &b){
	return a.d<b.d||(a.d==b.d&&a.num>b.num);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int t; cin>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++) max_v[i]=flag[i]=v[i]=vst[i]=0;
		for(ll i=1;i<=n;i++) while(!tree[i].empty()) tree[i].pop_back();
		for(ll i=2;i<=n;i++){
			cin>>p[i];
			tree[p[i]].push_back(i);
		}
		dfs(1,0);
		priority_queue<node,vector<node> > q;
		for(ll i=1;i<=n;i++){
			if(tree[i].size()!=0) continue;
			v[i]=vst[p[i]];
			vst[p[i]]++;
			max_v[p[i]]=max(max_v[p[i]],v[i]);
			if(v[i]==0) s[i]=1;
			else s[i]=0;
			q.push((node){d[i],i});
		}
		while(!q.empty())
		{
			ll now=q.top().num;
			q.pop();
			if(flag[p[now]]) continue;
			flag[p[now]]=1;
			ll u=p[now];
			v[u]=max(v[u],max_v[u]+1);
			max_v[p[u]]=max(max_v[p[u]],v[u]);
			q.push((node){d[p[now]],p[now]});
		}
		v[1]=max(v[1],max_v[1]+1);
		for(ll i=1;i<=n;i++){
			if(tree[i].size()!=0) s[i]=v[i]+1;
		}
		ll ans=0;
		for(ll i=1;i<=n;i++) ans+=s[i];
		cout<<ans<<'\n';
	}
	return 0;
}
//10?
