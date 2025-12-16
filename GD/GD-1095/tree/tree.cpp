#include<bits/stdc++.h>
using namespace std;
bitset<8001> l[8001];
vector<int> d[8001];
int t,n,m,num,ans,fa[8001],p[8001],ansp[8001];
void dfs1(int a){
	l[a].reset();
	l[a][p[a]]=true;
	for(int i=0;i<d[a].size();i++){
		dfs1(d[a][i]);
		l[a]|=l[d[a][i]];
	}
	for(int i=0;i<=n;i++){
		if(!l[a][i]){
			ansp[a]=i;
			return;
		}
	}
}
void dfs2(int l){
	if(l>n){
		num=0;
		dfs1(1);
		for(int i=1;i<=n;i++){
			num+=ansp[i];
		}
		ans=max(ans,num);
		return;
	}
	for(int i=0;i<n;i++){
		p[l]=i;
		dfs2(l+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		for(int j=2;j<=n;j++){
			cin>>fa[j];
			d[fa[j]].push_back(j);
		}
		dfs2(1);
		cout<<ans<<endl;
	}
	return 0;
}
