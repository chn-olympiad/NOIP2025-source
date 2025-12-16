#include<bits/stdc++.h>
using namespace std;
long long t,n,m,r,f,i,s[8005],d[8005],p[8005];
vector<long long>v[8005];
void dfs1(int x,int y){
	s[x]=1;
	int q=0;
	for(auto i:v[x]){
		if(i==y)continue;
		dfs1(i,x);
		s[x]+=s[i];
		if(d[i]>d[q])q=i;
	}
	d[x]=d[q]+s[x]-s[q];
	p[x]=p[q]+d[x];
	return;
}
void dfs2(int x,int y){
	s[x]=1;
	p[x]=d[x]=0;
	int q=0;
	for(auto i:v[x]){
		if(i==y)continue;
		dfs2(i,x);
		s[x]+=s[i];
		d[x]=max(d[x],d[i]+1);
		p[x]+=p[i];
	}
	p[x]+=d[x]+1;
	return;
}
void dfs3(int x,int y){
	s[x]=1;
	p[x]=d[x]=0;
	int c=0,q=0;
	for(auto i:v[x]){
		if(i==y)continue;
		dfs3(i,x);
		s[x]+=s[i];
		if(s[i]==1)c++;
		else{
			d[x]=max(d[x],d[i]+1);
			p[x]+=p[i];
		}
	}
	d[x]+=c;
	p[x]+=d[x]+1+(x>1&&c==v[x].size()-1||c==v[x].size());
	return;
}
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(i=1;i<=n;i++)v[i].clear();
		for(i=2;i<=n;i++){
			cin>>f;
			v[f].push_back(i);
		}
		dfs1(1,0);
		r=p[1];
		dfs2(1,0);
		r=max(r,p[1]);
		dfs3(1,0);
		cout<<max(r,p[1])<<'\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
