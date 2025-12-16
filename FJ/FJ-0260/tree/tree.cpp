#include<bits/stdc++.h>
using namespace std;
const int N=8005;
struct point{
	int to,st;
};
vector<point> e[N];
bool cmp(point a,point b){
	return a.st>b.st;
} 
int t,n,m,s,x,st[N],va[N];
void dfs1(int u){
	int l=e[u].size();
	if(l==0){
		return ;
	}
	for(int i=0;i<l;i++){
		int v=e[u][i].to;
		dfs1(v);
		e[u][v].st=st[v];
		st[u]+=st[v]+1;
	}
	sort(e[u].begin(),e[u].end(),cmp);
	return;
}
int dfs2(int u,int d){
	int l=e[u].size();
	if(l==0){
		if(d==0)va[u]=1;
		s+=va[u];
		return 1;
	}
	va[u]=1;
	for(int i=0;i<l;i++){
		int v=e[u][i].to;
		va[u]+=dfs2(v,i);
	}
	va[u]+=1;
	s+=va[u];
	if(d==0)return va[u];
	else return 0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		s=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>x;
			e[x].push_back((point){i,0});
		}
		dfs1(1);
		dfs2(1,0);
		cout<<s<<endl;
	}
	fclose(stdin);fclose(stdout);
	return 0;
}

