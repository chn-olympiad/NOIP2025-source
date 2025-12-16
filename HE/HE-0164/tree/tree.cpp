#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t,n,m,dep[N],p[N],siz[N];
const int rt=1;
vector<int>vec[N];
int v[N];
void dfs(int u,int fa){
	int l=vec[u].size();
	siz[u]=1;
	for(int i=0;i<l;i++){
		int v=vec[u][i];
//		cout<<v<<',';
		if(v!=fa){
			dep[v]=dep[u]+1;
			dfs(v,u);
			siz[u]+=siz[v];
		}
	}
}
void init(){
	for(int i=1;i<=n;i++){
		vec[i].clear();
	}
	memset(dep,0,sizeof(dep));
	memset(p,0,sizeof(p));
	memset(siz,0,sizeof(siz));
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==n-1){
			cout<<(1+n)*n/2<<'\n'; 
			continue;
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			vec[p[i]].push_back(i);
			vec[i].push_back(p[i]);
		}
		dfs(rt,0);
//		for(int i=1;i<=n;i++){
//			cout<<i<<' '<<dep[i]<<' '<<siz[i]<<endl;
//		}
//		cout<<endl;
		if(m==1){
			cout<<1+n<<'\n';
			continue;
		}else if(m==2){
			int an=0,k=-1;
			for(int i=1;i<=n;i++){
				if(dep[i]==1){
					an+=siz[i]+1;
					k=max(k,siz[i]);
				}
			}
			cout<<an+k+1;
			continue;
		}
//		for(int h=m;h>=1;h--){//…Ó∂»
//			int kuai=0;
//			for(int i=1;i<=n;i++){
//				if(dep[i]==h){
//					if(v[p[i]])continue;
//					v[p[i]]=1;
//					kuai++;
//				}
//			}
//		}
		init();
	}

	return 0;
}
/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3



*/
