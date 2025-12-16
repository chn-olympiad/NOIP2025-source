#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+15;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=0;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c-'0'),c=getchar();}
	return f?x:-x;
}
int n,m,ans,f[N],a[N];
vector<int>sub[N];
inline void init(){
	for(int i=1;i<=n;++i){
		sub[i].clear(),sub[i].push_back(i);
	}
}
void dfs(int dep){
	if(dep>n){
		int sum=0;
		init();
		for(int i=n;i>=1;--i){
			int mex=0;
			vector<int>tmp(0,0);
			for(int j:sub[i]){
				tmp.push_back(a[j]);
			}
			sort(tmp.begin(),tmp.end());
			unique(tmp.begin(),tmp.end());
			if((*tmp.begin())!=0){
				mex=0;
			}else{
				for(vector<int>::iterator it=tmp.begin();it!=tmp.end();++it){
					if((it+1)==tmp.end()||(*it)+1!=(*(it+1))){
						mex=(*it)+1;
						break;
					}
				}
			}
			sum+=mex;
			if(i!=1){
				for(;!sub[i].empty();){
					sub[f[i]].push_back(sub[i].back()),sub[i].pop_back();
				}
			}
			tmp.clear(),tmp.shrink_to_fit();
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;++i){
		a[dep]=i,dfs(dep+1);
	}
}
int solve(int cid){
	n=read(),m=read(),ans=0;
	for(int i=2;i<=n;++i)f[i]=read();
	if(n<=7){
		dfs(1);
		printf("%d",ans);
		return 0;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
9
13
*/
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read(),c=0;
	while(T--){
		solve(c);
		if(T!=0){putchar('\n');}
	}
	return 0;
}
