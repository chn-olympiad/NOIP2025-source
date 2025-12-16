#include<bits/stdc++.h>
using namespace std;
int t,a[8009],m,n,ans,op[8009];
void solvetree2(){
	cout<<n+1<<endl;
}
struct height{
	int id;
	int he;
};
height h[8009];
vector<int> to[8009];
void dfs(int x,int fa){
	h[x].id=x;
	for (unsigned int i=op[x];i<to[x].size();i++){
		dfs(to[x][i],x);
		h[x].he=h[to[x][i]].he+1;
	}
	if (h[fa].he>h[x].he){
		ans+=h[x].he;
		h[x].he=h[fa].he;
	}
	else ans+=h[x].he+1;
}
bool cmp(const height x,const height y){
	return x.he>y.he;
}
void solve(){
	for (int i=1;i<=n;i++){
		h[i].he=0;
		ans=0;
	}
	for (int i=2;i<=n;i++){
		to[a[i]].push_back(i);
	}
	dfs(1,0);
	cout<<ans<<endl;
	for (int i=1;i<=n;i++) op[i]=to[i].size();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t){
		t--;
		cin>>n>>m;
		for (int i=2;i<=n;i++) cin>>a[i];
		if (m==1) solvetree2();
		else solve();
	}
	return 0;
}
