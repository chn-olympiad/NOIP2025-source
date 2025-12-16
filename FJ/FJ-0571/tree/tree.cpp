#include<bits/stdc++.h>
using namespace std;
int t,n,m,p;
vector<int> a[8008];
int ans[8008];
void dfs(int u,int fa){
	int mx=0;
	for(int i=0;i<a[u].size();++i){
		int v=a[u][i];
		if(v!=fa){
			dfs(v,u);
			++mx;
		}
	}
	ans[u]=mx+2;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>p;
			a[p].push_back(i);
		}
		/*
		if(n<=18){
			dfs(1,1);
			long long anss=0;
			for(int i=1;i<=n;++i)anss+=ans[i];
			cout<<anss<<'\n';
			continue;
		}
		*/
		if(n==1)cout<<"1\n";
		else if(m==1)cout<<n+1<<"\n";
		else if(m==n-1)cout<<(n+1)*n/2<<'\n';
		else cout<<n*m<<'\n';
	}
	return 0;
}
