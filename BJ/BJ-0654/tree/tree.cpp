#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
int p[8*1145];
vector<int> son[8*1145];
int mex[8*1145],siz[8*1145],dep[8*1145];
void dfs1(int x){
	dep[x]=dep[p[x]]+1;
	for(int i = 0;i<son[x].size();i++){
		dfs1(son[x][i]);
		siz[x]+= siz[son[x][i]];
	}
	siz[x]++;
	return ;
}
void solve1(){
	memset(dep,0,sizeof(dep));
	memset(mex,0,sizeof(mex));
	memset(siz,0,sizeof(siz));
	dep[0] = -1;
	dfs1(1);
	int h = 0;
	for(int i = 1;i<=n;i++){
		h = max(h,dep[i]);
	}
	for(int i = 1;i<=n;i++){
		if(dep[i] == h){
			if(mex[p[i]] == 0){
				mex[p[i]]++,mex[i]++;
			}else{
				mex[p[i]]++,mex[i] = 0;
			}
		}
	}
	for(int d = h-1;d>=1;d--){
		for(int i = 1;i<=n;i++){
			if(dep[i] == d){
				mex[i]++;
				mex[p[i]] = max(mex[p[i]],mex[i]+1);
			}
		}
	}
	//for(int i = 1;i<=n;i++){
//		if(dep[i] == 2){
//			if(mex[p[i]] == 0){
//				mex[p[i]]++,mex[i]++;
//			}else{
//				mex[p[i]]++,mex[i] = 0;
//			}
//		}
//	}
//	for(int i = 1;i<=n;i++){
//		if(dep[i] == 1){
//			mex[i]++;
//			mex[p[i]] = max(mex[p[i]],mex[i]+1);
//		}
//	}
	int sum  =0;
	for(int i = 1;i<=n;i++){
		sum += mex[i];
		//cout<<mex[i]<<' ';
	}
	cout<<sum<<'\n';
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i = 1;i<=n;i++){
			son[i].clear();
		}
		for(int i = 2;i<=n;i++){
			cin>>p[i];
			son[p[i]].push_back(i);
		}
		solve1();
		//if(m <= 2){
			//solve1();
		//}else{
			//if(check(1) == n-1){
				//solve2();
			//}//else{
			//	solve1();
			//}
	//	}
	}
	return 0;
}
