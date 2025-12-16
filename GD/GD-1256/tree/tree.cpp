#include<bits/stdc++.h>
#define N 105 
using namespace std;
int T,n,m,a[N],h[N][N],ans,an;
vector<int>v[N];
void ch(int x){
	h[x][a[x]]=1;
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		ch(y);
		for(int j=0;j<=n+1;j++) h[x][j]|=h[y][j];
	}
	for(int j=0;j<=n+1;j++){
		if(h[x][j]) an++;
		else break;
	}
}
void dfs(int x){
	if(x>n){
		an=0;
		ch(1),ans=max(ans,an);
		for(int i=1;i<=n;i++) for(int j=0;j<=n+1;j++) h[i][j]=0;
		return;
	}
	for(int i=0;i<=n+1;i++) a[x]=i,dfs(x+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++) v[i].clear();
		for(int i=2,x;i<=n;i++) cin>>x,v[x].push_back(i);
		dfs(1); 
		cout<<ans<<"\n";
	}
	return 0;
} 
