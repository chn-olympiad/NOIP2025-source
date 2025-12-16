#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=8005;
int n,m;
vector<int> t[N];
ll res=0;

int dfs(int p){
	if(t[p].empty()){
		res++;
		return 0;
	}
	if(t[p].size()==1){
		int r=dfs(t[p][0]);
		res+=r+2;
		return r+1;
	}
	vector<int> r(t[p].size());
	for(int i=0;i<t[p].size();i++)r[i]=dfs(t[p][i]);
	int maxd=0;
	for(int i=1;i<r.size();i++)if(r[i]>r[maxd])maxd=i;
	int rc=r.size()-1;
	res+=r[maxd]+2;
	return r[maxd]+rc+1;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(0);
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		res=0;
		for(int i=1;i<=n;i++)t[i].clear();
		for(int i=2;i<=n;i++){
			int p;cin>>p;t[p].push_back(i);
		}
		dfs(1);
		cout<<res<<'\n';
	}
	cout<<flush;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

