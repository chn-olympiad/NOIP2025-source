#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
#include <fstream>
using namespace std;
const int N=100010;
int n,m,d;
int dep[N],cnt[N];
long long val[N];
int maxd=0;
long long ans=0;
vector<int> son[N];
vector<int> g[N];
void pr(int x){
	for(int i=0;i<(int)son[x].size();i++){
		dep[son[x][i]]=dep[x]+1;
		maxd=max(maxd,dep[x]+1);
		g[dep[x]+1].push_back(son[x][i]);
		pr(son[x][i]);
	}
}
void init(){
	for(int i=1;i<=n;i++){
		son[i].clear();
		g[i].clear();
		ans=0; maxd=0;
		dep[i]=0;cnt[i]=0;val[i]=0;
	}
}
int main(void){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int l;
	cin>>l;
	while(l--){
		cin>>n>>m;
		init();
		dep[1]=0;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			cnt[p]++;
			son[p].push_back(i);
		}
		//for(int i=1;i<=n;i++) cout<<"cnt"<<i<<"="<<cnt[i]<<' ';
		pr(1);
		g[0].push_back(1);
		bool flag=true;
		for(int i=maxd-1;i>=0;i--){
			for(int j=0;j<(int)g[i].size();j++){
				if(!flag) continue;
				int w=g[i][j];
				if(w==1) flag=false;
				for(int k=0;k<(int)son[w].size();k++){
					val[w]=max(val[w],val[son[w][k]]+1);
				}
				if(i==maxd-1){
					val[w]=cnt[w];
					if(cnt[w]!=0) ans++;
				}
				//cout<<"val"<<w<<"="<<val[w]<<' ';
				ans=ans+val[w]+1;
			}
		}
		//cout<<'\n';
		cout<<ans<<'\n';
	}
	return 0;
}