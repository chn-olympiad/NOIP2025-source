#include <iostream>
#include <cstring>
#include <vector>
#define int long long
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;
int fa[8005];
int indegree[8008];
int outdegree[8005];
int big[8008];
int zdzs[8008];
vector <int> e[8008];
void dfs(int u){
//	cout << u << endl;
	if(e[u].size()==0){
		big[u]=1;zdzs[u]=1;
		return ;
	}
	for(int i=0;i<e[u].size();i++){
		int to=e[u][i];
		dfs(to);
		big[u]+=big[to];
		zdzs[u]=max(zdzs[u],big[to]);
	}
	big[u]+=1;
	
}
signed main(int argc, char** argv) {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	cout << (-3)|102003;
	int T;
	scanf("%lld",&T);
	for(int tt=1;tt<=T;tt++){
		int n,m;scanf("%lld %lld",&n,&m);
		memset(fa,0,sizeof(fa));
		memset(indegree,0,sizeof(indegree));
		memset(outdegree,0,sizeof(outdegree));
		memset(big,0,sizeof(big));
		memset(zdzs,0,sizeof(zdzs));
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			e[fa[i]].push_back(i);
			indegree[fa[i]]++;
			outdegree[i]++;
		}
		dfs(1);
//		for(int i=1;i<=n;i++){
//			cout << zdzs[i] << " "  ;
//		}
//		cout << endl;
		if(m==1){
			printf("%lld\n",n+1);
		}
		else if(m==2){
			int ans=zdzs[1]+1;
			for(int i=2;i<=n;i++){
//				cout << ans << " " ;
				if(indegree[i]==0){
					ans+=1;
				}
				else{
					ans+=2;
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
