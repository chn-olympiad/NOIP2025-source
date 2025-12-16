#include<bits/stdc++.h>
using namespace std;
const int maxn=8005;
int T;
int n,m,fa[maxn];
int s[maxn],maxs[maxn];
int d[maxn],cnt;
int ans;
vector<int> t[maxn];
void solve(int c){
	s[c]=1,d[c]=1;
	for(int i:t[c]){
		solve(i);
		s[c]+=s[i];
		d[c]=max(d[c],d[i]+1);
		maxs[c]=max(s[i],maxs[c]);
	}
}
void sum(int x){
	if(d[x]==1 && fa[x]==1) ans++;
	if(d[x]==1) return;
	if(d[x]==2) ans+=s[x]+1;
	else ans+=maxs[x]+1;
	for(int i:t[x]) sum(i);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		memset(s,0,sizeof(s));
		memset(maxs,0,sizeof(maxs));
		int x;
		for(int i=2;i<=n;++i){
			cin>>x;
			fa[i]=x;
			t[x].push_back(i);
		}
		solve(1);
		ans=0;
		for(int i=1;i<=n;++i) cout<<d[i]<<" ";
		sum(1);
		cout<<ans<<'\n';
		for(int i=1;i<=n;++i) t[i].clear();
	}
	return 0;
}