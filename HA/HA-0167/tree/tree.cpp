#include<bits/stdc++.h>
using namespace std;
long long n,m;
vector<int> tree[10000];
int val[10000];
long long ans=-1,cnt=0;
void mex(int rt){
	int cc=0;
	for(vector<int>::iterator it=tree[rt].begin();it!=tree[rt].end();it++){
		if(tree[*it].size()==0) {
			if(val[*it]==0) cnt++; 
		}
		else mex(*it);
		cc=max(cc,val[*it]);
	}
	cnt+=max(cc,val[rt])+1;
}
int dfs(int rt){
	int ccc=0,cc=0;
	for(vector<int>::iterator it=tree[rt].begin();it!=tree[rt].end();it++){
		if(tree[*it].size()==0) val[*it]=ccc++;
		else dfs(*it);
		cc=max(cc,val[*it]);
	}
	cc++;
	val[rt]=cc;
}
void solve(){
	scanf("%d%d",&n,&m);
	if(m==1){
		cout<<n+1<<endl;
		return ;
	}
	for(int i=2;i<=n;i++){
		int t;
		scanf("%d",&t);
		tree[t].push_back(i);
	}
	dfs(1);
	mex(1);
	cout<<cnt<<endl;
	for(int i=1;i<=n+1;i++) tree[i].clear();
	memset(val,0,sizeof(0));
	ans=-1;cnt=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		solve();
	}
	return 0;
}
