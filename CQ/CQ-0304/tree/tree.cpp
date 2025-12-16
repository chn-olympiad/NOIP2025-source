#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=200010;
int n,tot,m,siz[maxn],ans;
vector<int>sons[maxn];
int col[maxn];
int cnt[9][9],ret_Ret;
int value_x[maxn];//每一颗子树的贡献 
void dfs_tr(int x){
	cnt[x][col[x]]++;
	for(int i:sons[x])
	{
		dfs_tr(i);
		for(int j=0;j<n;j++)cnt[x][j]+=cnt[i][j];
	}
	int tmp=0;
	while(cnt[x][tmp])++tmp;
	ret_Ret+=tmp; 
}
int calc(){
	ret_Ret=0;
	memset(cnt,0,sizeof cnt);
	dfs_tr(1);
//	cout<<ret_Ret<<'\n';
	return ret_Ret; 
}
void dfs(int x){
	if(x>n){
//		cout<<"debug\n"; 
		ans=max(ans,calc());
		return;
	}
	for(int i=0;i<n;i++)col[x]=i,dfs(x+1);
}
void clear(int x){
	value_x[x]=0;
	for(int i:sons[x]){
		clear(i);
	}
}
void dfs_trr(int x,int root){
	siz[x]=1;
	if(sons[x].empty()){//is_leave
		value_x[x]=1;
		return;
	}
	int max_value_x=0,maxsiz=0,id=0;
	int sum=0;
	for(int i:sons[x]){
		dfs_trr(i,root);
		if(siz[i]>maxsiz)id=i;
		maxsiz=max(maxsiz,siz[i]);
		max_value_x=max(max_value_x,value_x[i]);
		sum+=value_x[i];
		siz[x]+=siz[i];
	}
	if(x!=root)value_x[x]=max_value_x+siz[x];
	sum=0;
	if(x==root){
		for(int i:sons[x]){
			if(i==id)continue;
			dfs_trr(i,i);
			sum+=value_x[i];
		}
		sum+=value_x[id];
		value_x[x]=sum+maxsiz+1;
	}
}
void solve(){
	tot=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)sons[i].clear();
	for(int i=2;i<=n;i++){
		int p;
		cin>>p;
		sons[p].push_back(i);
	}
	if(n==1){
		cout<<1<<'\n';
		return; 
	}
	if(n<=7){
		dfs(1);
		cout<<ans<<'\n';
		return;
	}
	else{
		for(int i=1;i<=n;i++)value_x[i]=0;
		dfs_trr(1,1);
		cout<<value_x[1]<<'\n'; 
		return;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--)solve();
	return 0;
}// maybe 16

