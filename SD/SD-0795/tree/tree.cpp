#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,de[8010],maxn=-pow(2,62),jds[8010];
struct bian{
	int u,v; 
}a[8010];
queue<int>q;
vector<int>va[8010],vv[8010],vf[8010];
bool cmp(bian x,bian y){
	return x.u<y.u;
}
void bfs(int u){
	de[u]=0;
	while(!q.empty()){
		q.pop();
	}
	q.push(u);
	while(!q.empty()){
		int c=q.front();q.pop();
		for(int i=0;i<vv[c].size();i++){
			q.push(vv[c][i]);
			de[vv[c][i]]=de[c]+1;maxn=max(maxn,de[vv[c][i]]);
			va[de[vv[c][i]]].push_back(vv[c][i]);
		}
	}
} 
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int hg=1,n,m;hg<=t;hg++){
		
		memset(de,0,sizeof de);
		int s=0;
		cin>>n>>m;de[1]=0; jds[1]=-1;
		for(int i=2;i<=n;i++){jds[i]=-1;
			cin>>a[i].u;a[i].v=i;vv[a[i].u].push_back(a[i].v);
			vf[a[i].v].push_back(a[i].u);
		}
		bfs(1);
		for(int i=maxn;i>=1;i--){
			for(int j=0;j<va[i].size();j++){
				int u=va[i][j];
				if(vv[u].size()==0){
					if(vf[u].size()>=1&&jds[vf[u][0]]==-1){
						jds[u]=0;jds[vf[u][0]]++;
					}
					else{
						jds[vf[u][0]]++;
					}
				}
				if(jds[u]==-1){
					jds[vf[u][0]]++;
				}
				else
					jds[vf[u][0]]+=jds[u];
			}
		}
		jds[1]++;
		for(int i=1;i<=n;i++){
			s+=jds[i]+1;
		}
		for(int i=1;i<=n;i++){
			vv[i].clear();vf[i].clear();va[i].clear();
		}
		cout<<s<<"\n";
	}
	return 0;
}


