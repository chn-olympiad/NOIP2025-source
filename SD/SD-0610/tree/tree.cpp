#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5;
int T,n,m,h,res;
int fa[N],ans[N],dep[N],chi[N];
vector<int> a[N];
struct node{
	int dep,chi,id;
}e[N];
bool cmp(node x,node y){
	if(x.dep==y.dep) return x.chi>y.chi;
	return x.dep>y.dep;
}
void dfs(int t,int d){
	e[t].dep=d;
	h=max(h,d);
	for(int i=0;i<a[t].size();i++)
		if(a[t][i]!=fa[t])
			dfs(a[t][i],d+1);
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
	    fa[1]=1;
	    for(int i=1;i<=n;i++) e[i].chi=1,e[i].id=i;
	    for(int i=2;i<=n;i++){
	    	cin>>fa[i];
	    	e[fa[i]].chi++;
	    	a[i].push_back(fa[i]);
	    	a[fa[i]].push_back(i);
	    }
	    dfs(1,0);
	    sort(e+1,e+n+1,cmp);
		cout<<n*m-1<<"\n";
	}
	return 0;
}
