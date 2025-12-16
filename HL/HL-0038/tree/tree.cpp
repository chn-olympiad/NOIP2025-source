#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=14;
int fa[N];
int depth[N],val[N];
vector<int> edge[N];
void clear(){
	memset(depth,0,sizeof depth);
	depth[0]=-1;
	memset(val,0,sizeof val);
}
void dfs(int u,int f){
	depth[u]=depth[f]+1;
	for(auto v:edge[u]){
		if(v==f) continue;
		dfs(v,u);
	}
}
int n,m;
void solve(int u,int f,int mem[N]){
	mem[val[u]]=1;
	for(auto v:edge[u]){
		solve(v,u,mem);
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			edge[fa[i]].push_back(i);
		}
		dfs(1,0);
		int maxdepth=7;
		int maxn=0;
		cout<<maxdepth<<endl;
		for(int a=0;a<=maxdepth;a++){
			for(int b=0;b<=maxdepth;b++){
				for(int c=0;c<=maxdepth;c++){
					for(int d=0;d<=maxdepth;d++){
						for(int e=0;e<=maxdepth;e++){
							for(int f=0;f<=maxdepth;f++){
								for(int g=0;g<=maxdepth;g++){
									val[1]=a,val[2]=b,val[3]=c,val[4]=d,val[5]=e,val[6]=f,val[7]=g;
									int tot=0;
									for(int k=1;k<=n;k++){
										int mem[N];
										memset(mem,0,sizeof mem);
										solve(k,fa[k],mem);
										int num=0;
										for(int j=0;j<=maxdepth+1;j++){
											if(!mem[j]){
												num=j;
												break;
											} 
										}
										tot+=num;
									}
									maxn=max(maxn,tot);
								}
							}
						}
					}
				}
			}
		}
		cout<<maxn<<endl;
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
