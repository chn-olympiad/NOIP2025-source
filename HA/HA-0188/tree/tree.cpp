#include <bits/stdc++.h>
using namespace std;
const int N=1e3+7;
int t,n,m,a[N];
vector<int>G[N];
bitset<N>pd[N];
int ans=0,sum=0;
void dfs(int u,int fa){
	pd[u][0]=1;
	for(auto v:G[u]){
		if(v!=fa){
			dfs(v,u);
			for(int i=0;i<=n;i++){
				if(pd[v][i]==0){
					pd[u][i]=1;
					break;
				}
			}
			pd[u]|=pd[v];
		}
	}
	for(int i=0;i<=n;i++){
		if(pd[u][i]==0){
			sum+=i;
			break;
		}
	}	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			G[i].clear();
			a[i]=0;
		}
		for(int i=1;i<n;i++){
			int p;
			cin>>p;
			G[i].push_back(p);
			G[p].push_back(i);
		}
		dfs(1,0);
		if(sum&1){
			cout<<sum/3<<"\n";
		}
		else{
			cout<<sum/3+1<<"\n";
		}
	}
	
	return 0;
}
/*		|
       O		"你还有何话讲" 
      [ ]		"再无话讲，请速速动手"
  O   || 
 []           茫茫世事无穷尽，唯留青史任人说 
 
*/
