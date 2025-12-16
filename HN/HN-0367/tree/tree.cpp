#include <bits/stdc++.h>
using namespace std;
const int N=1e4;
int dep[N],fa[N],cnt[N],a[N],tag[N];
vector<int> v[N];
void dfs(int x){
	dep[x]=dep[fa[x]]+1;
	for(auto i:v[x]) dfs(i);
	return ;
}
int find(int x){
	if(x==0) return 0;
	if(a[x]!=0) return x;
	return find(fa[x]);
}
void assign(int x,int k,int p){
	if(x==p) return ;
	a[x]=k,assign(fa[x],k+1,p);
	return ;
}
void addtag(int x,int p){
	if(x==p) return ;
	tag[x]=1,addtag(fa[x],p);
	return ;
}
void upd(int x){
	int p=find(x);
	int cnt1=dep[p]*(dep[x]-dep[p]),cnt2=(dep[p]-dep[x])*(dep[p]-dep[x]-1)/2;
	if(cnt1<=cnt2) assign(x,0,p);
	else assign(x,a[p],0),addtag(x,p);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >>T;
	while(T--){
		int n,h;
		cin >>n>>h;
		for(int i=2;i<=n;i++){
			cin >>fa[i],cnt[fa[i]]++;
			v[fa[i]].push_back(i);
		}
		dfs(1);
		priority_queue<pair<int,int> > q;
		for(int i=1;i<=n;i++){
			if(cnt[i]!=0) continue;
			q.push({dep[i],i});
		}
		while(!q.empty()){
			upd(q.top().second);
			q.pop();
		}
		int res=0;
		for(int i=1;i<=n;i++){
			if(tag[i]==1) continue;
			res+=a[i]+1;
		}
		cout <<res<<endl;
		for(int i=1;i<=n;i++) tag[i]=a[i]=dep[i]=fa[i]=cnt[i]=0;
	}
	return 0;
}
