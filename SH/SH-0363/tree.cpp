#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,a,b) for(int i = a;i <= b;++i)
#define per(i,a,b) for(int i = b;i >= a;--i)
#define N 15
ll _,n,k,fa[N],a[N],mx,res,jaj[N];
vector<ll> ed[N];
set<ll> st[N];
void dfs(ll u,ll fa){
	st[u].insert(a[u]);
	for(auto v : ed[u]){
		if(v == fa)continue;
		dfs(v,u);
		auto it = st[v].begin();
		while(it != st[v].end()){
			st[u].insert(*it);
			++it;
		}
		/*这是最后一次了吧qaq*/
		/*T2这么难吗，看来真不用学了jaj*/
		/*???*/ 
	} 
	ll sum = 0;
	auto it = st[u].begin();
	while(it != st[u].end()){
		if(*it == sum)++sum;
		else break;
		++it;
	} 
	jaj[u] = sum;
	res += sum;
}
void mj(ll x){
	if(x == n + 1){
		res = 0;
		dfs(1,0);
		mx = max(mx,res);
//		cout << res<<endl;
		return;
	}
	rep(i,0,n){
		a[x] = i;
		mj(x + 1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> _;
	while(_--){
		cin >> n >> k;
		if(n >= 10)continue;
		mx = 0;
		rep(i,2,n)cin >> fa[i],ed[i].push_back(fa[i]),ed[fa[i]].push_back(i);
		rep(i,1,n)st[i].clear();
		mj(1);
		cout << mx << endl;
	}
	return 0;
}

