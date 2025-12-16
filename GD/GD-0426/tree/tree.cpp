#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 8010;

ll n,m,fa[N],ans,maxn,f[N],d[N],add[N],md[N],deep[N],cnt[N];
vector<int> s[N];

bitset<128> dfs(int x){
	bitset<128> mp;
	mp[d[x]] = 1;
	for(ll i=0;i<s[x].size();i++){
		ll y = s[x][i];
		bitset<128> z = dfs(y);
		mp |= z;
	}
	ll j=0;
	for(;j<n;j++){
		if(mp[j])continue;
		break; 
	}
	ans+=j;
	return mp;
}

void run(ll j){
	if(j>n){
		ans=0;
		dfs(1);
		maxn = max(maxn,ans);
		return ;
	}
	for(ll i=0;i<n;i++){
		d[j] = i;
		run(j+1);
	}
}


void dfs1(ll x){
	cnt[x] = 1;
	for(ll i=0;i<s[x].size();i++){
		ll y = s[x][i];
		deep[y] = deep[x]+1;
		dfs1(y);
		cnt[x] += cnt[y];
		md[x] = max(md[x],md[y]);
	}
	md[x] = max(md[x],deep[x]);
	return ;
}

void solve(ll x,bool add){
	bool flag=1;
	if(add){
		ans+=cnt[x];
	}
	for(ll i=0;i<s[x].size();i++){
		ll y = s[x][i];
		if(md[y]==md[x] and add and flag){
			solve(y,true);flag=0;
		}else{
			solve(y,false);
		}
	}
	return ;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		maxn=0;
		for(ll i=1;i<=n;i++)s[i].clear(),deep[i]=0,md[i]=0;
		for(ll i=2;i<=n;i++){
			cin >> fa[i];
			s[fa[i]].push_back(i);
		}
		if(n<=8){
			run(1);
			cout << maxn << endl; 
		} else{
			ans=0;
			md[1]=0;
			dfs1(1);
			solve(1,1);
			cout << ans << endl; 
		}
	} 
	return 0;
}




