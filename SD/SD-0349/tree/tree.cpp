#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,pos;
int t;
vector<int>vec[10005];
int ans;
int falow[10005];
int w[10005];
int dfs(int pos,int fa){
	int siz=vec[pos].size();
	int ret=0;
	if(siz==1){
		if(falow[fa]==0){
			w[pos]=1;
		}
		else{
			w[pos]=0;
		}
		falow[fa]++;
		return falow[fa];
	}
	for(int i=0;i<siz;i++){
		int v=vec[pos][i];
		if(v!=fa){
			int la=dfs(v,pos)+1;
			ret=max(ret,la);
			ans+=w[v];
//			cout<<v<<':'<<w[v]<<endl;
		}
	}
	w[pos]=ret;
	return ret;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		ans=0;
		memset(falow,0,sizeof falow);
		memset(w,0,sizeof w);
		for(int i=1;i<=n;i++){
			vec[i].clear();
		}
		for(int i=2;i<=n;i++){
			int fa;
			scanf("%lld",&fa);
			vec[i].push_back(fa);
			vec[fa].push_back(i);
		}
		dfs(1,0);
		ans+=w[1];
//		cout<<"1:"<<w[1]<<endl; 
		printf("%lld\n",ans);
	}
	
	return 0;
}
