#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 998244353;
int n,m,t,ans,v[4005],d[4005],ch[4005],mx,r,fc;
vector<int> mp[4005];
void dfs1(int u,int f){
	d[u] = d[f] + 1;
	if(mp[u].size() == 1){
		if(mx < d[u]){
			r = f;
			fc = ch[f];
		}
		if(mx == d[u] && fc < ch[u]){
			r = f;
			fc = ch[f];
		}
		mx = max(mx,d[u]);
		return;
	}
	for(int i = 0;i < mp[u].size();i++){
		if(mp[u][i] == f) continue;
		dfs1(mp[u][i],u);
	}
	return;
}
void dfs(int u,int f){
	if(u == r){
		ans += ch[u] + 2;
		v[u] = ch[u];
		return;
	}
	if(mp[u].size() == 1){
		ans++;
		v[u] = 0;
		return;
	}
	for(int i = 0;i < mp[u].size();i++){
		if(mp[u][i] == f) continue;
		dfs(mp[u][i],u);
		v[u] = max(v[u],v[mp[u][i]] + 1);
	}
	ans += v[u] + 1;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>> t;
	while(t--){
		scanf("%d%d",&n,&m);
		ans = 0;
		mx = 0;
		r = 0;
		d[1] = -1;
		int f;
		for(int i = 2;i <= n;i++){
			cin>> f;
			ch[f]++;
			mp[f].push_back(i);
			mp[i].push_back(f);
		}
		dfs1(1,0);
		dfs(1,0);
		for(int i = 1;i <= n;i++){
//			cout<<"i:"<<i<<" "<<v[i]<<" "<<d[i]<<"\n";
			v[i] = 0;
			d[i] = 0;
			ch[i] = 0;
			mp[i].clear();
		}
		cout<< ans << "\n";
	}
	return 0;
}


