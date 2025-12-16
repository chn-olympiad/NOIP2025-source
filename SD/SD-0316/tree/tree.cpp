#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
using namespace std;
const int N = 1e5 + 10;
const int MOD = 998244353;
template<typename TY>
inline void read(TY &s){
	ll x = 0,f = 1;
	char ch = getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	s = x * f;
}
int n,m;
vector<int> e[N];
int p[N],deep[N];
int mex[N];
bool vis[N];
int cnt[N];
ll ans;
void dfs(int u){
	deep[u] = deep[p[u]] + 1;
	int maxn = 0;
	for(auto x : e[u]){
		dfs(x);
		maxn = max(maxn,mex[x]);
	}
	if(!e[u].size()){
		mex[u] = cnt[p[u]];
		cnt[p[u]]++;
		if(mex[u] == 0) ans++;
		return; 
	}
	else{
		mex[u] = maxn + 1;
		ans += maxn + 2;
	}
}
ll a[N];
map<int,int> ccnt[N];
ll dfs3(int u){
	ll res = 0;
	for(auto x : e[u]){
		res += dfs3(x);
		for(int i=0;i<=n;i++){
			ccnt[u][i] += ccnt[x][i];
		}
	}
	ccnt[u][a[u]]++;
	int mex = 0;
	for(int i=0;i<=n;i++){
		if(!ccnt[u][i]){
			mex = i;
			break;
		}
	} 
	res += mex;
	return res;
}
void dfs2(int pos){
	if(pos == n + 1){
		for(int i=1;i<=n;i++) ccnt[i].clear();
		ans = max(ans,dfs3(1));
		return;
	}
	for(int i=0;i<=(int)e[pos].size();i++){
		a[pos] = i;
		dfs(pos + 1); 
	} 
}
int oud[N];
void solve(){
	ans = 0;
	read(n); read(m);
	int c1 = 0;
	for(int i=2;i<=n;i++){
		read(p[i]);
		e[p[i]].push_back(i);
		oud[p[i]]++;
	}
	for(int i=1;i<=n;i++){
		if(oud[i] == 1) c1++;
	}
	if(c1 == n - 1){
		for(int i=1;i<=n;i++) ans += i;
		cout << ans << "\n";
		return;
	}
	dfs(1);
//	dfs2(1);
	for(int i=1;i<=n;i++){
		mex[i] = 0; e[i].clear();
		cnt[i] = 0; oud[i] = 0;
	}
	cout << ans << "\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	read(T);
	while(T--) solve();
	return 0;
}
