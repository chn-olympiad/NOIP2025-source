#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
vector<int> v[N];
int son[N],dep[N],jc[N],jz[N],sdep[N];
int c(int deep,int x){
	return x*deep;
}
bool cmp(int x,int y){
	return jz[x]<jz[y];
}
int t,n,h;
int dfs(int p,int deep){
	dep[p]=deep;
	int ans=0;
	if(v[p].size()==0){
		son[p]=0;
		jz[p]=1;
		jc[p]=1;
		sdep[p]=0;
		return 1;
	}
	
	for(int i=0;i<v[p].size();i++){
		dfs(v[p][i],deep+1);
		son[p]+=son[v[p][i]]+1;
		//sdep[p]=max(sdep[p],sdep[v[p][i]]+1);
	}
	//sort(v[p].begin(),v[p].end(),cmp);
	int i;
	int k;
	for(i=0;i<v[p].size();i++){
		/*if(c(deep,son[v[p][i]]+1)+jz[v[p][i]]>jc[v[p][i]]+c(deep,sdep[p])){
			sdep[p]=sdep[v[p][i]]+1;
			jc[p]+=jz[v[p][i]];
			break;
		}
		else{
			jc[p]+=jc[v[p][i]];
		}*/
		if(jz[p]<jz[v[p][i]]){
			k=v[p][i];
			jc[p]=jc[v[p][i]];
		}
		else if(jz[p]==jz[v[p][i]]){
			if(sdep[v[p][i]]>sdep[k]){
				k=v[p][i];
			}
		}
		
	}
	jc[p]=jc[k];
	sdep[p]=sdep[k]+1;
	for(i=0;i<v[p].size();i++){
		if(i==k) continue;
		if(c(deep,son[v[p][i]]+1)>=jc[v[p][i]]){
			sdep[p]=sdep[v[p][i]]+1;
			jc[p]+=jc[v[p][i]];
			break;
		}
		else{
			jc[p]+=jc[v[p][i]];
		}
	}
}
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n;
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		memset(sdep,0,sizeof sdep);
		memset(son,0,sizeof son);
		memset(jc,0,sizeof jc);
		cin>>h;
		if(h==2){
			int x=(n+1)*n/2;
			cout<<x<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			v[i].push_back(x);
		}
		
	}
}
