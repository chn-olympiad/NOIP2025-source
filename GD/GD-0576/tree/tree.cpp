#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t,n,m,a[N];
vector<int> v[N];
long long ans=0;
int dfs(int x,int son){
	int y=0;
	if(v[x].size()==0){
		if(son==0) ans++;
		return son;
	}
	for(int i=0;i<v[x].size();i++){
		y=max(y,dfs(v[x][i],i))+1;
	}
	ans+=y+1;
	return y;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		int x;
		for(int i=2;i<=n;i++){
			scanf("%d",&x);
			v[x].push_back(i);
		}
		ans+=dfs(1,0)+1;
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
	}
	return 0;
}

