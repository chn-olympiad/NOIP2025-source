#include<bits/stdc++.h>
#define int long long
using namespace std;
using Pair=pair<int,int>;
constexpr int N=2e5+5,MAX=0x3fff'ffff'ffff'ffff;
template<typename T> ostream& operator<<(ostream &os,const vector<T> &vec){
	os<<'[';
	for(auto it=vec.begin();it!=vec.end();it++) (it==vec.begin()?os:os<<',')<<*it;
	return os<<']';
}
int MEX(vector<int> vec){
	sort(vec.begin(),vec.end()); vec.resize(unique(vec.begin(),vec.end())-vec.begin());
	for(int i=0;i<vec.size();i++) if(vec[i]!=i) return i;
	return vec.size();
}
vector<int> g[N];
int maxdep[N];
void dfs(int k){
	maxdep[k]=0;
	for(auto x:g[k]) dfs(x),maxdep[k]=max(maxdep[k],maxdep[x]+1);
}
int n,m,f[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int T; cin>>T;
	for(int z=1;z<=T;z++){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>f[i]; g[f[i]].push_back(i);
		}
		dfs(1); int ans=0;
		for(int i=1;i<=n;i++) ans+=maxdep[i]+1;
		cout<<ans<<'\n';
	}
}