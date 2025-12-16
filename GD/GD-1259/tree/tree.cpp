#include<bits/stdc++.h>
using namespace std;
#define int long long
int t;
int v[10004][10004],si[10004];
int mem[10004];
int dfs(const int &x){
	int s=1;
	for(int i=1;i<=si[x];i++){
		s+=dfs(v[x][i]);
	}
	return mem[x]=s;
}
bool cmp(const int &x,const int &y){
	return mem[x]>mem[y];
}
int qq(const int &x){
	if(si[x]==0){
		return 1;
	}
	return mem[x]+qq(v[x][1]);
}
pair<int,int> dfs_2(const int &x,const int &cd,const int &cds){
	if(cd==1){
		if(cds==0){
			return {qq(x),mem[x]};
		}else{
			return {0,mem[x]};
		}
	}
	int ans=0,sl=0;
	for(int i=1;i<=si[x];i++){
		pair<int,int> ls;
		if(i==1)ls=dfs_2(v[x][i],1,cds+sl);
		else ls=dfs_2(v[x][i],0,0);
		ans+=ls.first;
		if(i==1)sl+=ls.second;
	}
	sl++;
	ans+=sl+cds;
	if(cd==1)return {ans,sl};
	else return {ans,0};
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		v[x][++si[x]]=i; 
	}
	dfs(1);
	for(int i=1;i<=n;i++){
		sort(v[i]+1,v[i]+si[i]+1,cmp);
	}
	cout<<dfs_2(1,0,0).first<<'\n';
	for(int i=1;i<=n;i++){
		si[i]=0;
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}

