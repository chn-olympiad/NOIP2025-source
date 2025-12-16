#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int fa[N];
int val[N];
vector<int> son[6][N];
int mex[N],cmex[N];
int sum = 0;
int ans = 0;
int js(int x,int ci){
	if(son[ci][x].empty()){
		mex[x] = (int)(val[x]==0);
		cmex[x] = mex[x]+1;
	} 
	else{
	
		for(int u = 0; u < son[ci][x].size(); u++) mex[x] = max(mex[x],js(son[ci][x][u],ci));
		for(int u = 0; u < son[ci][x].size(); u++) {
			cmex[x] = max(cmex[x],cmex[son[ci][x][u]]);
			if(mex[son[ci][x][u]] != mex[x]) cmex[x] = max(mex[son[ci][x][u]],cmex[x]);
		}
		int ccmex=0;
		for(int u = 0; u < son[ci][x].size(); u++) {
			if(mex[son[ci][x][u]] != mex[x] && mex[son[ci][x][u]] != cmex[x]) ccmex = max(mex[son[ci][x][u]],ccmex);
			if(cmex[son[ci][x][u]] != mex[x] && cmex[son[ci][x][u]] != cmex[x]) ccmex = max(cmex[son[ci][x][u]],ccmex);
		}
		if(val[x] == mex[x]) mex[x] = cmex[x],cmex[x] = ccmex;
	}
	sum += mex[x];
	return mex[x];
}
void dfs(int now,int x,int ci){
	if(now > x){
		memset(mex,0,sizeof mex);
		cout << endl;
		sum = 0;
		js(ci,1);
		cout <<sum << endl;
		ans = max(ans,sum);
		return;
	}
	for(int i = 0; i < x; i++){
		val[now+1] = i;
		dfs(now+1,x,ci);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);
	std::ios::sync_with_stdio(0);
	int t;
	cin >> t;
	for(int ci = 1; ci <= t; ci++){
		ans = 0;
		memset(val,0,sizeof val);
		int n,m;
		cin >> n >> m;
		for(int i = 2; i <= n; i++){
			cin >> fa[i];
			son[ci][fa[i]].push_back(i);
		} 
		if(n <= 7){
			dfs(0,n,ci);
			cout << ans << "\n";
		}
	}

	return 0;
} 
