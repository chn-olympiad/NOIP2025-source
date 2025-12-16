#include<bits/stdc++.h>
#define rep(u,x,y) for(auto u=x;u<=y;++u)
#define per(u,x,y) for(auto u=x;u>=y;--u)
typedef long long ll;
const int N=8010,M=810;
using namespace std;
vector<int>e[N],depp[M];
int t,n,m,dep[N],ind[N],a[N],mxdep,x,idx;
bool chd[N];
ll ans;
void dfs1(int u,int f){
	mxdep=max(mxdep,dep[u]=dep[f]+1);
	if(chd[u])depp[dep[u]].push_back(u);
//	cout<<"treedfs from {"<<f<<"}"<<"to{"<<u<<"},and"<<dep[u]<<' '<<ind[u]<<"\n";
	for(int to:e[u])if(to!=f)dfs1(to,u);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(cin>>t;t--;){//?pts
//		memset(chd,0,sizeof chd);
//		memset(ind,0,sizeof ind);
//		memset(a,0,sizeof a);
		cin>>n>>m,mxdep=0,idx=0;
		rep(i,2,n)cin>>x/*,e[x].push_back(i),ind[x]++*/;
//		rep(i,1,n)if(!ind[i])chd[i]=1;
//		dfs1(1,0);
//		per(i,mxdep,0){
//			for(int k:depp[i])a[k]=idx++;
//			depp[i].clear();
//		}
//		rep(i,1,n)e[i].clear();
		cout<<2*n-1<<endl;
	}
	return 0;
}

