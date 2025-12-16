#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005;
int n,m,dep[N];
vector<int> g[N];
void find_dep(int x,int depth){
	dep[x]=depth;
	int l=g[x].size();
	for(int i=0;i<l;i++) find_dep(g[x][i],depth+1);
}
void solve(){
	cin>>n>>m;
	memset(g,0,sizeof g);
	for(int p,i=1;i<n;i++){
		cin>>p;
		g[p].push_back(i);
	}
	if(m==2){
		if(n==1) cout<<1<<'\n';
		else cout<<n+1<<'\n';
		return ;
	}
	find_dep(1,1);
	return ;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	int _;
	cin>>_;
	while(_--) solve();
	return 0;
}
