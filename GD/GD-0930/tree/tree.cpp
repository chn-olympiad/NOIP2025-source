#include<bits/stdc++.h>
using namespace std;
int n,m,h[8005],f[8005],sn[8005];
bool bk[8005];
vector <int> e[8005];
void dfs(int i,int s){
	h[i]=s;
	for(auto j:e[i])dfs(j,s+1);
	return ;
}
void dfs1(int i,int num){
	if(e[i].empty)sn[i]=num
	for(auto j:e[i])dfs1(j);
}
int main(){
	int t;
	cin>>t;
	while(t--){
		h[0]=0;
		cin>>n>>m;
		int tx;
		for(int i=2;i<=n;i++){
			cin>>f[i];
			e[f[i]].push_back(i);
		}
		dfs(1,0);
	}
}
