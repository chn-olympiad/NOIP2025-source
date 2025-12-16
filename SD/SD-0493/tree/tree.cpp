#include <bits/stdc++.h>
using namespace std;
const int N=8100;
vector<int> a[N];
int f[N];
int T,n,m;
int deep[N];//i的深度
vector<int> dep[N];//深度为i的节点编号； 
int l[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			a[i].clear();
			deep[i]=0;
			l[i]=0;
		}
		for(int i=0;i<=m;i++){
			dep[i].clear();
		}
		dep[0].push_back(1);
		for(int i=2;i<=n;i++){
			int u;
			cin>>u;
			a[u].push_back(i);
			f[i]=u;
			deep[i]=deep[u]+1;
			dep[deep[i]].push_back(i);
		}
		for(int i=m;i>=0;i--){
			int idx=0;
			for(int j=0;j<dep[i].size();j++){
				if(j+1<dep[i].size()){
					if(f[dep[i][j]]==f[dep[i][j+1]]){
						l[dep[i][j+1]]=++idx;
						l[f[dep[i][j]]]=max(l[f[dep[i][j]]],max(l[dep[i][j+1]],l[dep[i][j]])+1);
					}
				}
			}
		}
		long long sum=0;
		for(int i=1;i<=n;i++){
			if(l[i]!=1){
				sum+=l[i]+1;
			}
		}
		cout<<sum+1<<endl;
	}
	return 0;
}
