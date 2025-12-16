#include<bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int> g[N];
int t[N],tt[N];
void dfs3(int x){
//	cout<<x<<endl;
	tt[t[x]]=1;
//	return;
	for(int i=0;i<g[x].size();++i){
		int xx=g[x][i];
		dfs3(xx);
	}
}
int ans1=0;
int n;
void dfs(int x){
//	if(x<=0) return;
	if(x==0){
		int ans=0;
		//return;
		for(int i=1;i<=n;++i){
			for(int j=0;j<=n;++j) tt[j]=0;
			dfs3(i);
			int x=n+1;
			for(int j=0;j<=n;++j){
				if(!tt[j]){
					x=j;
					break;
				}
			}
			ans+=x;
		}	
//		cout<<"sds"<<endl;
		ans1=max(ans1,ans);
		return;
	}
	if(g[x].size()==0){
		for(int i=0;i<=n-1;++i){
			t[x]=i;
			dfs(x-1);
		}
		return;
	}
	int mx=0;
	for(int i=0;i<g[x].size();++i){
		int xx=g[x][i];
		mx=max(t[xx],mx);
	}
	for(int i=mx+1;i<=n;++i){
		t[x]=i;
		dfs(x-1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--){
		int m;scanf("%d%d",&n,&m);
		ans1=0;
		for(int i=1;i<=n;++i) g[i].clear();
		for(int i=2;i<=n;++i){
			int x;scanf("%d",&x);
			g[x].push_back(i);
//			cout<<x<<' '<<i<<endl;
		}
		dfs(n);
		printf("%d\n",ans1);
	}
	return 0;
}