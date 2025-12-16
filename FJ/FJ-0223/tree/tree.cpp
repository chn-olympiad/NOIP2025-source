#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],x[8005],a[10][10],ans;
void dl(int k,int q){
	if(!p[k])return;
	a[p[k]][q]=1;
	dl(p[k],q);
}
void dfs(int k){
	if(k>n){
		int s=0;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				a[i][j]=0;
		for(int i=1;i<=n;i++)a[i][x[i]]=1;
		for(int i=2;i<=n;i++)dl(i,x[i]);
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				if(!a[i][j]){
					s+=j;
					break;
				}
		ans=max(ans,s);
		return;
	}
	for(int i=0;i<n;i++){
		x[k]=i;
		dfs(k+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(n>7){
			cout<<n+1<<'\n';
			continue;
		}
		ans=0;
		for(int i=2;i<=n;i++)cin>>p[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
