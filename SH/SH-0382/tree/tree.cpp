#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t;
int n,m;
int p[N];
vector<int>G[N];
int a[N];
int flag[N];
void dfs2(int now,int fa){
	flag[a[now]]=1;
	for(int x:G[now]){
		if(x!=fa){
			dfs2(x,now);
		}
	} 
}
int anss;
void dfs(int now){
	if(now==n+1){
		dfs2(1,0);
		int ans=0;
		for(int i=1;i<=n;i++){
			dfs2(i,p[i-1]);
			int flagg=0;
			for(int j=0;j<=n;j++){
				if(!flag[j]){
					break;
				}
				flagg=j+1;
			}
			ans+=flagg;
			for(int j=0;j<=n;j++){
				flag[j]=0;
			}
		}
		anss=max(anss,ans);
		return;
	} 
	for(int i=0;i<=n;i++){
		a[now]=i;
		dfs(now+1);
		a[now]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		anss=0;
		for(int i=1;i<n;i++){
			cin>>p[i];
			G[i+1].push_back(p[i]);
			G[p[i]].push_back(i+1);
		}
		dfs(1);
		cout<<anss<<"\n";
	}
	return 0;
} 
