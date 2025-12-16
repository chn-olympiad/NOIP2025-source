#include<bits/stdc++.h>
using namespace std;
vector<int>tree[10000];
int ss[10000];//size of son
int tg[10000];
int lack[10000];
int dp[10000];
int lazy[10000];
//
bool rule(int x,int y) {
	return ss[x]>ss[y];
}
void ser(int x) {
	ss[x]=1;
	for(int i:tree[x]) {
		//cout<<x<<' '<<i<<'\n';
		dp[i]=dp[x]+1;
		ser(i);
		ss[x]+=ss[i];
	}
	sort(tree[x].begin(),tree[x].end(),rule);
}
long long find(int x) {
	if(lazy[x])return 0;
	long long rst=lack[x];
	for(int i:tree[x]) {
		rst += find(i);
	}
	return rst;
}
void dfs(int x) {
	long long rst=1;
	if(ss[x]==1) {
		tg[x]=0;
		lack[x]=1;
		return ;
	}
	for(int item:tree[x]) {
		dfs(item);
	}
	int tmp=tg[tree[x][0]];
	for(int i=1; i<(int)tree[x].size(); i++) {
		lack[tree[x][i]]--;
		tg[tree[x][i]]=++tmp;
		if(dp[x]*ss[tree[x][i]]>=find(tree[x][i])){
			lazy[tree[x][i]]=1;
			tmp += (ss[tree[x][i]]-1);
		}
	}
	tg[x]=++tmp;
	lack[x]=tg[x]+1;
	return;
}

void func() {
	int n,m;
	cin>>n>>m;
	int p;
	for(int i=2; i<=n; i++) {
		cin>>p;
		tree[p].push_back(i);
	}
//	for(int i=1;i<=n;i++){
//		cout<<tree[i].size()<<'\n';
//	}
	ser(1);
	dp[1]=1;
	dfs(1);
//	for(int i=1; i<=n; i++) {
//		cout<<lack[i]<<' ';
//	}
	long long ans=find(1);
	cout<<ans<<'\n';
	memset(ss,0,n*4);
	memset(tg,0,n*4);
	memset(lack,0,n*4);
	memset(dp,0,n*4);
	memset(lazy,0,n*4);
	for(int i=1;i<=n;i++){
		tree[i].clear();
	}
	return;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) {
		func();
	}
	return 0;
}
