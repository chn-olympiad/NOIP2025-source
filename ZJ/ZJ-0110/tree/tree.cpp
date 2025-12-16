#include<bits/stdc++.h>
using namespace std;
int a[8044],sd[8044],dx[8044],gx[8044],g[8044];
vector<int> s[8044];
struct in{
	int z,x;
}dd[8044];
bool ppp(in a,in s){
	return a.z>s.z;
}
int ans;
void dfs(int q,int fa){
	sd[q]=sd[fa]+1;dx[q]=1;
	gx[q]=0;g[q]=0;
	int len=s[q].size();
	for(int i=0;i<len;i++){
		int w=s[q][i];
		if(w==fa)continue;
		dfs(w,q);
		dx[q]+=w;
	}
	return;
}
void dfs1(int q,int fa){
	int len=s[q].size(),sl=0;
	for(int i=0;i<len;i++){
		int w=s[q][i];
		if(w==fa)continue;
		sl++;
		dd[sl].z=dx[w];
		dd[sl].x=w;
	}
	s[q].clear();
	sort(dd+1,dd+1+sl,ppp);
	for(int i=1;i<=sl;i++){
		s[q].push_back(dd[i].x);
	}
	for(int i=0;i<len;i++){
		int w=s[q][i];
		if(w==fa)continue;
		dfs1(w,q);
		if(gx[q]==g[w]){
			ans++;
			gx[q]++;
		}
	}
	if(q==1){
		ans++;
		return;
	}
	if(q!=1&&gx[fa]<gx[q]){
		ans+=gx[q]-gx[fa];
		gx[fa]=gx[q];
	}
	g[q]=gx[fa];
	if(g[q]==gx[q]){
		ans++;
		gx[q]++;
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int z,x,c;
	cin>>z;
	for(int ii=1;ii<=z;ii++){
		cin>>x>>c;
		ans=0;
		for(int i=2;i<=x;i++){
			cin>>a[i];
			s[a[i]].push_back(i);
		}
		dfs(1,0);
		dfs1(1,0);
		for(int i=1;i<=x;i++){
			s[i].clear();
		}
		cout<<ans<<"\n";
	}
	return 0;
}