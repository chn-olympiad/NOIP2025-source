#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8009;
ll n,m,t,fa[N],q,sz[N],val[N],tp[N][10],ansbf;
vector<ll> to[6][N];
void init(){
	for(ll i=1;i<=n;i++) sz[i]=fa[i]=0;
}
void dfsbf(ll u,ll topf){
	tp[topf][val[u]]++;
	for(ll i=0;i<to[q][u].size();i++){
		ll v=to[q][u][i];
		dfsbf(v,topf);
	}
}
void dfsbff(ll id){
	if(id<=n){
		for(ll i=0;i<n;i++){
			val[id]=i;
			dfsbff(id+1);
		}
		return ;
	}
	for(ll i=1;i<=n;i++) for(ll j=0;j<=n;j++) tp[i][j]=0;
	for(ll i=1;i<=n;i++) dfsbf(i,i);
	ll resbf=0;
	for(ll i=1;i<=n;i++)
		for(ll j=0;j<=n;j++) if(tp[i][j]==0){
			resbf+=j; break;
		}
	ansbf=max(ansbf,resbf);
}
void solvebf(){
	ansbf=0; init();
	for(ll i=2;i<=n;i++) cin>>fa[i],to[q][fa[i]].push_back(i);
	dfsbff(1);
	cout<<ansbf<<endl;
}
void dfsm2(ll u,ll f){
	sz[u]=1;
	for(ll i=0;i<to[q][u].size();i++){
		ll v=to[q][u][i];
		dfsm2(v,u);
		sz[u]+=sz[v];
	}
}
void solve1314(){
	init();
	for(ll i=2;i<=n;i++) cin>>fa[i],to[q][fa[i]].push_back(i);
	dfsm2(1,0);
	ll ans1314=0,mxsz=0;
	for(ll i=0;i<to[q][1].size();i++){
		ll v=to[q][1][i];
		if(sz[v]==1) ans1314++;
		else ans1314+=(sz[v]+1);
		mxsz=max(mxsz,sz[v]);
	}
	cout<<ans1314+mxsz+1<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t;
	for(q=1;q<=t;q++){
		cin>>n>>m;
		if(n<=7) solvebf();
		else solve1314();
	}
	return 0;
}

