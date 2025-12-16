// O(n^(n+1)) 8pts 
#include<bits/stdc++.h>
using namespace std;
int read(){
	int x;
	scanf("%d",&x);
	return x;
}
const int N=8e3+10;
vector<int>vc[N],ls[N];
int n,m,a[N],ans,cnt,siz[N];
int calc(vector<int>vec){
	int len=vec.size();
	for(int i=0;i<len;++i)
		if(vec[i]!=i)
			return i;
	return len; 
}
void merge_vec(vector<int>&vc1,const vector<int>vc2){
	int l1=vc1.size(),l2=vc2.size();
	vector<int>res;
	int i=0,j=0;
	while(i<l1&&j<l2){
		if(vc1[i]<vc2[j]){
			res.push_back(vc1[i]);
			++i;
		}
		else{
			res.push_back(vc2[j]);
			++j;
		}
	}
	while(i<l1){
		res.push_back(vc1[i]);
		++i; 
	}
	while(j<l2){
		res.push_back(vc2[j]);
		++j;
	}
	res.erase(unique(res.begin(),res.end()),res.end());
	vc1=res;
	return;
}
void dfs(int u){
	ls[u].push_back(a[u]);
	for(auto v:vc[u]){
		dfs(v);
		merge_vec(ls[u],ls[v]);
	}
	cnt+=calc(ls[u]);
	return;
}
void _dfs(int p){
	if(p>n){
		cnt=0;
		for(int i=1;i<=n;++i)
			ls[i].clear();
		dfs(1);
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<n;++i){
		a[p]=i;
		_dfs(p+1);
	}
	return;
}
long long pianfen_ans,pianfen_cnt;
void pianfen(int u){
	ls[u].push_back(pianfen_cnt);
	++pianfen_cnt;
	for(auto v:vc[u]){
		dfs(v);
		merge_vec(ls[u],ls[v]);
	}
	pianfen_ans+=calc(ls[u]);
	return;
} 
void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;++i)
		vc[i].clear();
	for(int i=2;i<=n;++i){
		int fa=read();
		vc[fa].push_back(i); 
	}
	if(n<=7){
		ans=0;
		_dfs(1);
		printf("%d\n",ans);
		return;
	}
	// 正解应该是树形 DP
	// 先按权值给每个子树排序 
	pianfen_ans=0,pianfen_cnt=0;
	for(int i=1;i<=n;++i)
		ls[i].clear();
	pianfen(1); 
	printf("%lld\n",pianfen_ans);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)
		solve(); 
	return 0;
}
/*
Input #1:

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

Output #1:

9
13

My Input #1:

1
4 2
1 2 2

My Output #2:

8

*/
