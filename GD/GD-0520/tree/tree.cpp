#include<bits/stdc++.h>
using namespace std;
int n,m,t;
int const N=10000;
struct tree{
	int c[3];
	int sum;
	int dp;
}d[N];
int dfs(int x){
	d[x].sum=1;
	for(int i=1;i<=d[x].c[0];i++){
		int to=d[x].c[i];
		d[x].sum+=dfs(d[x].c[i]);
	}
	return d[x].sum;
}
int dfs2(int x){
	d[x].dp=1;
	if(d[x].c[0]==1)return max(1+d[d[x].c[1]].sum,1+dfs2(d[x].c[1]));
	if(d[x].c[0]==2)return max(max(1+d[d[x].c[1]].sum+dfs2(d[x].c[2]),1+d[d[x].c[2]].sum+dfs2(d[x].c[1])),max(1+d[d[x].c[1]].sum+dfs2(d[x].c[1]),1+d[d[x].c[2]].sum+dfs2(d[x].c[2])));
	return d[x].sum;
}
int main(){
	cin>>t;
	int x;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>x;
			d[x].c[++d[x].c[0]]=x;
		}
		dfs(1);
		cout<<dfs2(1);
	}
	return 0;
}
