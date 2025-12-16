#include<bits/stdc++.h>
#define int long long
using namespace std;
int f[8005],mx[8005];
vector<int>v[8005];
int siz[8005];
int ans[8005];
		int n,m;
		int dep[8005];
		int mxdep=0;
void dfs(int x){
	int sum=0;
	siz[x]=1;
	mxdep=max(mxdep,dep[x]);
	for(int i=0;i<v[x].size();i++){
		int t=v[x][i];
		dep[t]=dep[x]+1;
		dfs(t);
		siz[x]+=siz[t];
	}
	ans[x]=siz[x];
	for(int i=0;i<v[x].size();i++){
		sum=max(sum,siz[v[x][i]]);
	}
	ans[x]+=sum;
}
int anss=0;
vector<int> dfs3(int x){
	vector<int>ansss;
	ansss.resize(n+1);
	ansss[f[x]]=1;
	for(int i=0;i<v[x].size();i++){
		int t=v[x][i];
		vector<int> yu=dfs3(t);
		for(int i=0;i<=n;i++)
			ansss[i]=max(ansss[i],yu[i]);
	}
	int pd=0;
	for(int i=0;i<=n;i++)if(ansss[i])pd++;
		else break;
	anss+=pd;
	return ansss;
}
int mxx=0;
void dfs2(int x){
	if(x==n+1){
		anss=0;
		dfs3(1);
		mxx=max(mxx,anss);
		return;
	}
	for(int i=0;i<=n;i++){
		f[x]=i;
		dfs2(x+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)v[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			v[x].push_back(i);
		}
		// mxx=0;
		// if(n<=7){dfs2(1);cout<<mxx<<"\n";continue;}
		dfs(1);
		if(mxdep<=1){
			if(mxdep==0)cout<<1<<"\n";
			else cout<<n+1<<"\n";
			continue;
		}
		if(mxdep==n-1){
			cout<<(1+n)*n/2;
			continue;
		}
		cout<<ans[1]<<"\n";
	}
	return 0;
}
/*
3 
3 8
5 100
6 100

*/