#include<iostream>
#include<vector>
#include<algorithm>
#include<cstring>
using namespace std;
#define FILE "tree"
vector<int> sons[8001];
int n,m;
int siz[8001],mex[8001];
long long ans[8001];

namespace slv1{
	//选择某些树v1含有0，答案为sum(sizv2)+1+sum(ansv1)+max(mexv1)
//sum(ansv)+max(mexv)    sum(sizv)
//u的子树，max(mex)=j的答案 
void dfs(int u){
	siz[u]=1;
	mex[u]=1;
	ans[u]=0;
	for(auto &v:sons[u]){
		dfs(v);
		siz[u]+=siz[v];
	}
	sort(sons[u].begin(),sons[u].end(),[](int x,int y){
		return mex[x]>mex[y];
	});
	for(auto &v:sons[u]){
		if(mex[u]==1){
			mex[u]=mex[v]+1;
			ans[u]+=ans[v];
		} else{
			if(siz[v]>=ans[v]){
				mex[u]+=siz[v];
			} else{
				ans[u]+=ans[v];
			}
		}
	}
	ans[u]+=mex[u];
//	cout << "dfs(u=" << u << ") siz=" << siz[u] << ", ans=" << ans[u] << ".\n";
}
}
namespace slv2{
	//选择某些树v1含有0，答案为sum(sizv2)+1+sum(ansv1)+max(mexv1)
//sum(ansv)+max(mexv)    sum(sizv)
//u的子树，max(mex)=j的答案 
void dfs(int u){
	siz[u]=1;
	mex[u]=1;
	ans[u]=0;
	for(auto &v:sons[u]){
		dfs(v);
		siz[u]+=siz[v];
	}
	for(int i=0,ssiz=sons[u].size();i<(1<<ssiz);i++){
		int ians=0,imex=0,imex2=1;
		for(int j=0;j<ssiz;j++){
			int v=sons[u][j];
			if(i>>j&1){
				imex=max(imex,mex[v]);
				ians+=ans[v];
			} else{
				imex2+=siz[v];
			}
		}
		imex+=imex2;
		ians+=imex;
//		cout << "for i=" << i << ", ians=" << ians << ", imex=" << imex << ".\n"; 
		if(ians>ans[u] && imex==mex[u] || imex>mex[u]){
			ans[u]=ians;
			mex[u]=imex;
		}
	}
//	cout << "dfs(u=" << u << ") siz=" << siz[u] << ", ans=" << ans[u] << ", mex=" << mex[u] << ".\n";
}
}
namespace slv3{
	//选择某些树v1含有0，答案为sum(sizv2)+1+sum(ansv1)+max(mexv1)
//sum(ansv)+max(mexv)    sum(sizv)
//u的子树，max(mex)=j的答案 
int dfn[8001],dfncnt,rdfn[8001],nod[8001];
void dfs0(int u){
	siz[u]=1;
	dfn[u]=++dfncnt;
	nod[dfncnt]=u;
	for(auto &v:sons[u]){
		dfs0(v);
		siz[u]+=siz[v];
	}
	rdfn[u]=dfncnt;
}
int val[8001],cntt[8001];
long long ress=0;
long long calc(){
	long long ans=0;
	for(int i=1;i<=n;i++){
		memset(cntt,0,sizeof(int)*(n+5));
		int mex=0;
		for(int j=dfn[i];j<=rdfn[i];j++){
			++cntt[val[nod[j]]];
		}
		while(cntt[mex])	++mex;
		ans+=mex;
	}
//	cout << "calc return ans=" << ans << ".\n";
	return ans;
}
void dfs1(int i){
	if(i>n){
		ress=max(ress,calc());
		return;
	}
	for(val[i]=0;val[i]<=n;++val[i]){
//		cout << "cur val[i=" << i << "]=" << val[i] << ".\n";
		dfs1(i+1);
	}
}
long long main(int n,int m){
	dfs0(1);
	dfs1(1);
	return ress;
}
}
int main(){
	freopen(FILE".in","r",stdin);
	freopen(FILE".out","w",stdout);
	int T;
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			sons[i].clear();
//			for(int j=0;j<=n;j++){
//				ans[i][j]=0;
//			}
		}
		for(int i=2;i<=n;i++){
			int f;
			cin >> f;
			sons[f].push_back(i);
		}
		if(m==2){
			slv1::dfs(1);
			cout << ans[1] << '\n';
			continue;
		}
		if(n<=10){
			cout << slv3::main(n,m) << '\n';
			continue;
		}
		slv2::dfs(1);
//		slv1::dfs(1);
		cout << ans[1] << '\n';
		
	}
	
	return 0;
}
/*
子树v可以提供siz[v]或者ans[v]
sum(siz)+1+sum(ans) 
*/
