#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,m,p[8005],size[8005],depth[8005];
vector<int> son[8005];
void dfs1(int x,int d){
	depth[x]=d;
	size[x]=1;
	for(int i:son[x]){
		dfs1(i,d+1);
		size[x]+=size[i];
	}
}
int dfs2(int x){
	if(son[x].empty()) return 1;
	int sum=0,req=-1e7,mx;
	vector<pair<int,int> > u; 
	for(int i:son[x]){
		int k=dfs2(i);
		u.push_back(make_pair(k,max(0ll,k-size[i]*(depth[x]+1))));
		//cout<<x<<" "<<i<<" "<<k<<" "<<k-size[i]*(depth[x]+1)<<endl;
	}
	for(auto i:u){
		int i1=i.first,i2=i.second;
		sum+=i2;req=max(req,i1-i2);
	}
	//cout<<x<<" "<<sum+req+size[x]<<endl;
	return sum+req+size[x];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(false);
	cin>>t;
	for(int _=0;_<t;_++){
		for(int i=1;i<=8000;i++){
			son[i].clear();
		}
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			son[p[i]].push_back(i);
		}
		dfs1(1,0);
		cout<<dfs2(1)<<endl;
	}
}
