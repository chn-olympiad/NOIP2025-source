#include<bits/stdc++.h>
using namespace std;
const int MAXN=8000;
vector<int> tree[MAXN];
pair<int,int> tmp;
int dfs1(int me,int fa,bool& di,int& fg) { //是否是最底层的父亲
	bool flag=0;
	int maxnum=0,ans=0;
	for(auto v:tree[me]) {
		flag=1;
		int h;
		ans+=dfs1(v,me,di,h);
		maxnum=max(h,maxnum);
	}
	if(tree[me].size()==0) {
		di=1;
		fg=0;cerr<<me<<":"<<1<<endl; 
		return 1;
		
	}
	if(di==1&&me!=1) {
		fg=tree[me].size()+1;
		di=0;
		cerr<<me<<":"<<2<<endl; 
		return 3;
	}

	ans+=maxnum+1;
	fg=maxnum+1;
	cerr<<me<<":"<<ans<<endl; 
	return ans;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>T;
	int n,m;
	while(T--) {
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			int x;
			cin>>x;
			tree[x].push_back(i+1);
		}
		bool di=0;
		int fg=0;
		cout<<dfs1(1,0,di,fg)<<endl;
	}


}
