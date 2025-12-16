#include<bits/stdc++.h>
using namespace std;
const int N=100;
int t,n,m;
int a[N],ans;
int rec[N][N];
vector<int> v[N];
int dfs1(int x){
	rec[x][a[x]]=true;
	int res=0;
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		res+=dfs1(y);
		for(int j=0;j<n;j++) rec[x][j]|=rec[y][j];
	}
	for(int i=0;i<=n;i++){
		if(!rec[x][i]){
			res+=i;
			//cout<<x<<" "<<i<<"\n";
			break;
		}
	}
	return res;
}

void check(){
	for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) rec[i][j]=false;
	ans=max(ans,dfs1(1));
	return;
}

void dfs(int x){
	if(x==n+1){
		check();
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int xx;
			cin>>xx;
			v[xx].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++) v[i].clear();
	}
	return 0;
}
