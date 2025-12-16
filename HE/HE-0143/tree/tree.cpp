#include<iostream>
#include<vector>
using namespace std;
int T;
int n,m;
int fa[10000];
int ans=0,pans=0;
//int cont[10000];
vector<int> hai[10000];
struct ret{
	unsigned long long cont;
	ret operator+(const ret &x )const{
		ret s;
		s.cont=x.cont|cont;
		return s;
	}
	void init(){
		cont=0;
	}
	int fm(){
		unsigned long long tmp=cont;
		for(int i=0;i<=n;++i){
			if(!(tmp&1)) return i;
			tmp=tmp>>1;
		}
		return n;
	}
};

int k[10000];
ret cacl(int now){
	ret tmp;
	tmp.init();
	tmp.cont=1<<k[now];
	if(hai[now].empty()){
		//cout<<"*"<<endl;
		if(k[now]==0) pans+=1;
		return tmp;
	}
	
	for(int i=0;i<hai[now].size();++i){
		tmp=tmp+cacl(hai[now][i]);
	}
	pans+=tmp.fm();
	//cout<<now<<' '<<k[now]<<" ";
	//cout<<tmp.fm()<<endl;
	return tmp;
}

void dfs(int now){
	if(now==n+1){
		pans=0;
		cacl(1);
		ans=max(ans,pans);
		return ;
	}
	for(int i=0;i<n;++i){
		k[now]=i;
		dfs(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>fa[i];
			//++cont[fa[i]];
			hai[fa[i]].push_back(i);
		}
		ans=0;
		dfs(1);
		//k[1]=4;k[2]=3;k[3]=k[6]=1;k[4]=2;k[5]=k[7]=0;
		//cacl(1);
		cout<<ans<<endl;
		for(int i=1;i<=n;++i)hai[i].clear();
	}
	return 0;
}
