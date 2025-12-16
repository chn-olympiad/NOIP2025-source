#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MaxN=8000;
int n,m,p[MaxN+1],a[MaxN+1],b[MaxN+1],ans=0,sum=0;
vector<int>g[MaxN+1],c;
int MEX(){
	int ans=0;
	while(b[ans])ans++;
	return ans;
}
void CLT(int u){
	c.push_back(a[u]);
	b[a[u]]++;
	for(int v:g[u])CLT(v);
}
void DFS(int u){
	for(int v:g[u])DFS(v);
	while(c.size())b[c.back()]=0,c.pop_back();
	CLT(u);
	sum+=MEX();
}
void DFS2(int u){
	if(u>n){
		sum=0;
		DFS(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n-1;i++)a[u]=i-1,DFS2(u+1);
}
void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2;i<=n;i++)cin>>p[i],g[p[i]].push_back(i);
	if(m==0)return void(cout<<"1\n");
	if(m==1)return void(cout<<n+1<<"\n");
	ans=0;
	DFS2(1);
	cout<<ans<<'\n';
}
#undef int
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int T;
	cin>>T;
	while(T--)
		Solve();
	return 0;
}

