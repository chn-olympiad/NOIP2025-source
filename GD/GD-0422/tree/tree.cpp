#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+5;
int n,m,l[maxn],dep[maxn],zi[maxn],a[maxn],len,pos,opt,ans;
vector<int> v[maxn];
void dfs(int x,int rt){
	dep[x]=dep[rt]+1;
	if(v[x].size()==1) zi[x]=1;
	for(int i=0;i<v[x].size();i++){
		dfs(v[x][i],x);
		zi[x]+=zi[v[x][i]];
	}
}
void dfsa(int x){
	a[++len]=x;
	if(x==pos){
		opt=0;
		return;
	}
	for(int i=0;i<v[x].size();i++){
		dfsa(v[x][i]);
		if(opt==0) return;
		len--;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		len=0;
		for(int i=1;i<=n;i++) v[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>l[i];
			v[l[i]].push_back(i);
		}
		dfs(1,0);
		int cn=0;
		for(int i=1;i<=n;i++){
			if(dep[i]>cn) cn=dep[i],pos=i;
		}
		opt=1;
		dfsa(1);
		int cnt=1;
		for(int i=len;i>=1;i--){
			ans+=cnt;
			cnt+=zi[l[a[i]]]-zi[a[i]];
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
