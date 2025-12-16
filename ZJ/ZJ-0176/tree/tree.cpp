#include<bits/stdc++.h>
using namespace std;
int n,m,T,maxn,b[15],v[15][15];
vector<int>a[15];
int check(int x){
	int sum=0;
	for (int i=0;i<a[x].size();i++){
		sum+=check(a[x][i]);
		for (int j=0;j<=n;j++) if (v[a[x][i]][j]) v[x][j]=1;
	}
	v[x][b[x]]=1;
	for (int i=0;i<=n+1;i++)
		if (!v[x][i]){
			sum+=i;
			break;
		}
	return sum;
}
void dfs(int x){
	if (x>n){
		memset(v,0,sizeof(v));
		maxn=max(maxn,check(1));
		return;
	}
	for (int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while (T--){
		cin>>n>>m;
		maxn=0;
		for (int i=2;i<=n;i++){
			int x;
			cin>>x;
			a[x].push_back(i);
		}
		cout<<maxn<<endl;
	}
	return 0;
}
