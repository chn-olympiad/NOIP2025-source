#include<bits/stdc++.h>
using namespace std;
int t,n,m,ansfin;
int p[10005],d[10005],dep[10005],siz[10005],depbtm[10005];
int dp[10005],mex[10005];
vector<int> g[10005];
vector<int> lf;
void depsiz(int x){
	dep[x]=dep[p[x]]+1;
	if(g[x].empty()){
		siz[x]=1;
		depbtm[x]=1;
		return;
	}
	for(int v : g[x]){
		depsiz(v);
		siz[x]+=siz[v];
		depbtm[x]=max(depbtm[x],depbtm[v]+1);
	}
}
bool cmp(int a,int b){
	return depbtm[a]>depbtm[b];
}

void cal(int x){
	if(x==1){
		ansfin=max(ansfin,dp[x]);
		return;
	}
	if(mex[x]==0){
		dp[x]=1;
		mex[x]=0;
	}
	if(dep[p[x]]*siz[x]>=(siz[x]+1)*siz[x]/2){
		mex[p[x]]+=siz[x];
		cal(p[x]);
		mex[p[x]]-=siz[x];
	}
	mex[p[x]]=max(mex[p[x]],mex[x]+1);
	dp[p[p[x]]]-=dp[p[x]];
	dp[p[x]]+=dp[x]+mex[p[x]];
	cal(p[x]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>t;
	while(t--){
		memset(d,0,sizeof(d));
		memset(dp,0,sizeof(dp));
		memset(mex,0,sizeof(mex));
		memset(dep,0,sizeof(dep));
		memset(siz,0,sizeof(siz));
		memset(depbtm,0,sizeof(depbtm));
		cin>>n>>m;
		p[1]=1;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			d[p[i]]++;
			g[p[i]].push_back(i);
		}
		depsiz(1);
		for(int i=2;i<=n;i++){
			if(!d[i]) lf.push_back(i);
		}
		sort(lf.begin(),lf.end(),cmp);
		for(int i : lf){
			cal(i);
		}
		cout<<ansfin<<'\n';
	}
	return 0;
}

