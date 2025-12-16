#include<bits/stdc++.h>
#define lp long long
using namespace std;
int T,n,m,fa,maxx,sum;
int quan[15];
vector<int>son[10005];
int lowbit(const int &x){
	return x&-x;
}
int calc(const int &root){
	if(son[root].size()==0){
		if(quan[root]==0) ++sum;
		return (1<<quan[root]);
	}
	int s=0;
	for(int i=son[root].size()-1;i>=0;--i)
		s=(s|calc(son[root][i]));
	sum=sum+(lowbit((s^(s+1))+1)>>1);
	return s;
}
void dfs(const int &now){
	if(now>n){
		sum=0;
		calc(1);
		maxx=max(maxx,sum);
		return;
	}
	for(int i=0;i<n;++i)
		quan[now]=i,dfs(now+1);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;++i)
			cin>>fa,son[fa].push_back(i);
		maxx=0;
		dfs(1);
		cout<<maxx<<'\n';
	}
	return 0;
}
