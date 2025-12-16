#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int mod = 0;
constexpr int inf = 0x3f3f3f3f;
constexpr int N = 8e4+7;

vector<ll> sons[N];//儿子 
ll size[N];//子树大小 
bool isheavy[N];//是重儿子 
ll heavy_fa_cnt[N];
ll choose[N];
int n,m;
void init(int p){
	ll max_size = 0;
	int max_p=-1;
	for(auto to : sons[p]){
		init(to);
		size[p]+=size[to];
		if(max_size < size[to]){
			max_size = size[to];
			max_p = to;
		}
	}
	if(max_p==-1)return;
	isheavy[max_p] = 1;
	return;
}
void cnt_fa(int p){
	for(auto to : sons[p]){
		if(isheavy[p])heavy_fa_cnt[to] = heavy_fa_cnt[p]+1;
		cnt_fa(to);
	}
	return;
}
ll dfs(int p){
	if(size[p]==1)return 1;
	choose[p] = 0;
	ll res = 0;//子树答案
	for(auto to:sons[p]){
		ll tmp = dfs(to);
		if(isheavy[to]){//重儿子
			res += tmp;
			choose[p]+=choose[to]+1;
		}
		else{ //轻儿子
			if(tmp<=size[to]*heavy_fa_cnt[to]){//答案太小 
				choose[p] += size[to];
			}
			else res += tmp;
		}
	}
	return res+choose[p];
}
void solve(){
	cin>>n>>m;
	int u;
	for(int i=1;i<=n;i++)sons[i] = {};
	for(int i=1;i<=n;i++)isheavy[i] = 0;
	for(int i=1;i<=n;i++)size[i] = 1;
	for(int i=1;i<=n;i++)choose[i] = 1;
	for(int i=1;i<=n;i++)heavy_fa_cnt[i] = 1;
	for(int i=2;i<=n;i++){
		cin>>u;
		sons[u].push_back(i);
	} 
	init(1);
	cnt_fa(1);
	//for(int i=1;i<=n;i++)cerr<<size[i]<<' ';
	//cerr<<'\n';
	//for(int i=1;i<=n;i++)cerr<<heavy_fa_cnt[i]<<' ';
	//cerr<<'\n';
	cout<<dfs(1)<<'\n';
	//for(int i=1;i<=n;i++)cerr<<choose[i]<<' ';
	//cerr<<'\n';
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}

