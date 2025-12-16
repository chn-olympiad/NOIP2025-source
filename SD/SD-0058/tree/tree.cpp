#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef pair<int,int> pii;
#define fi first
#define se second
#define mp make_pair
#define pb push_back
const int N=8010,INF=0x3f3f3f3f,mod=1e9+7;
int n,m,p[N],a[N],ans;
vector<int> G[N];
multiset<int> st[N];
void bf(int u,int res){
	if(u==0){
		ans=max(ans,res);
		return;
	}
	st[u].clear();
	for(int v:G[u])
		for(int x:st[v])
			st[u].insert(x);
	int me=0;
	for(int i=0;i<=n;i++){
		if(st[u].find(i)==st[u].end()){
			me=i;
			break;
		}
	}
//	cerr<<"!!! "<<u<<' '<<me<<endl;
	for(int i=me;i<=n;i++){
		a[u]=i;
		st[u].insert(i);
		bf(u-1,(i==me)?res+me+1:res+me);
		st[u].erase(st[u].find(i));
	}
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++)cin>>p[i],G[p[i]].pb(i);
	ans=0;
	
	bf(n,0);
	cout<<ans<<'\n';
	for(int i=1;i<=n;i++)G[i].clear();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;cin>>t;
	while(t--)solve();
	return 0;
}

