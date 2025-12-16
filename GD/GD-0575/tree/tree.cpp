#include<bits/stdc++.h>
using namespace std;
using i64=long long;
#define il inline
il int read(){
	int x=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);x=x*10+(c^48),c=getchar());
	return x;
}
const int maxi=8009;
int T,N,M;
int p[maxi],son[maxi],w[maxi],ans[maxi],mex[maxi];
vector<int> s[maxi];
#define step il void
il int max(int a,int b){return a>b?a:b;}
namespace T3{
	step clear(){
		while(N--){
			ans[N]=p[N]=son[N]=w[N]=0;
			s[N].clear();
		}
	}
	step getin(){
		N=read(),M=read();
		for(int i=2;i<=N;i++){
			p[i]=read();
			s[p[i]].push_back(i);
		}
	}
	void dfs1(int now){
		w[now]=1;
		for(auto i:s[now]){
			dfs1(i);
			w[now]+=w[i];
		}
		return;
	}
	step statistic(){
		dfs1(1);
	}
	void dfs2(int now){
//		if(s[now].empty()){
//			ans[now]=mex[now]=1;return;
//		}
//		for(auto i:s[now]){
//			dfs2(i);
//		}
//		int sum=0,smm=0;
//		for(auto i:s[now]){
//			sum+=ans[i];smm=max(smm,mex[i])
//		}
//		
		return;
	}
	step output(){
		dfs2(1);
		printf("%d\n",ans[1]);
	}
	step solve(){
		clear();
		getin();
		statistic();
//for(int i=1;i<=N;i++)cerr<<"w["<<i<<"]="<<w[i]<<'\n'; 
		output();
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	T=read();
	while(T--){
		T3::solve();
	}
	return 0;
}
