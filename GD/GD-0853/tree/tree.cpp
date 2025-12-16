#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,w[N],fa[N],c[N];
vector<int>v[N];
void dfs(int now,int dep){
	//cout<<now<<" ";
	for(auto e:v[now]){
		dfs(e,dep+1);
		w[now]=max(w[e]+1,w[now]);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		memset(c,0,sizeof c);
		for(int i=1;i<=n;i++)v[i].clear();
		int ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			fa[i]=p;
			v[p].push_back(i);
		}
		for(int i=1;i<=n;i++){
			if(!v[i].size()){
				w[i]=c[fa[i]]++;
			}
		}
		dfs(1,1);
		for(int i=1;i<=n;i++){
			if(!v[i].size()){
				if(w[i]==0)ans++;
			}
			else{
				ans+=w[i]+1;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
