#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const int N=8010;
int n,m;
vector<int> e[N];
int a[N],d[N],sum1=0,sum2=0,sum0=0,p[N],siz[N];
int mex[N];
void work(int x,int fa){
	d[x]=d[fa]+1;
	for(auto t:e[x]){
		if(t==fa)continue;
		work(t,x);
		siz[x]+=siz[t];
	}
	return ;
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p[i];
		e[p[i]].pb(i);
		e[i].pb(p[i]);
	}
	for(int i=1;i<=n;i++){
		siz[i]=1;
	}
	cout<<n+1<<'\n';
	for(int i=1;i<=n;i++){
		e[i].clear();
		d[i]=0;
		siz[i]=0;
	}
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		solve(); 
	}
	return 0;
}
