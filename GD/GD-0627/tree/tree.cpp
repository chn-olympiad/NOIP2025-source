#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,tmp,ans;
struct tree{
	int v=0,fa=0,cnt=0;
	vector<int>vt;
	bool f=0;
}t[N*4];
void dfs(int x){
	if(x>n||x<1) return;
	if(!t[x].f){
		t[x].v=1;
		++t[t[x].fa].cnt;
	}
	for(auto i:t[x].vt){
		dfs(i);
	}
	t[t[x].fa].v=max(t[t[x].fa].v,t[x].v+1);
	if(t[x].v==0||(t[x].f)) ans+=t[x].v+1;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;++i) t[i].v=0,t[i].fa=0,t[i].cnt=0,t[i].vt.clear(),t[i].f=0;
		for(int i=2;i<=n;++i){
			cin>>tmp;
			t[i].fa=tmp;
			t[tmp].f=1;
			t[tmp].vt.push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
