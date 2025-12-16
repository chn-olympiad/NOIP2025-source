#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
const int N=8009;
vector<int> ch[N];
int n,m;
int fa;
int T;
unordered_multiset<int> a[N];
int b[N];
int p;
int ans;
int sum;
int v[N];
void dfs2(int x){
	a[x].insert(b[x]);
	for(register int i=0;i<ch[x].size();++i){
		int nw=ch[x][i];
		dfs2(nw);
		for(register int j:a[nw]){
			a[x].insert(j);
		}
	}
	for(register int i=0;i<=n;++i){
		if(a[x].find(i)==a[x].end()){
			ans+=i;
			v[x]=i;
			break;
		}
	}
}
inline void calc(){
	for(register int i=1;i<=n;++i) a[i].clear();
	ans=0;
	dfs2(1);
	sum=max(sum,ans);
}
void dfs(int x){
	if(x==n+1){
		calc();
		return;
	}
	int lb=1-(ch[x].size()==0);
	if(x==1) lb=n/2;
	for(register int i=lb;i<n;++i){
		b[x]=i;
		dfs(x+1);
	}
}
void dfs3(int x){
	v[x]=0;
	for(register int i=0;i<ch[x].size();++i){
		int nw=ch[x][i];
		dfs3(nw);
		v[x]=max(v[x],v[nw]);
	}
	v[x]++;
	sum+=v[x];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(register int i=1;i<=n;++i){
			ch[i].clear();
		}
		for(register int i=1;i<n;++i){
			cin>>fa;
			ch[fa].push_back(i+1);
		}
		sum=0;
		if(n<=7){
			dfs(1);
			cout<<sum<<"\n";
			continue;
		}
		else{
			dfs3(1);
			cout<<sum<<"\n";
		}
	}
	return 0;
}
