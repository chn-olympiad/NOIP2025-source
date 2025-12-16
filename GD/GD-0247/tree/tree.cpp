#include <bits/stdc++.h>
using namespace std;
const int N=1e6+5;
vector<int> vec[N];
int t,n,m;
int h[N];
int ans;
void chk(int x){
	for(auto to:vec[x]){
		chk(to);
	}
	
	return;
}
void dfs(int x){
	if(x==n+1){
		chk(1);
		return;
	}
	for(int i=0;i<=n;i++){
		h[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(n<=7){
			dfs1(1);
		}
		for(int i=2,p;i<=n;i++){
			cin>>p;
			vec[p].push_back(i);
		}
		if(m==2){
			cout<<n+1<<"\n";
		}
	}
	return 0;
}
