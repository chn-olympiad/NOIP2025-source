/*
1
7 2
1 1 2 2 2 3

1
5 2
1 1 2 2

1
13 12
1 2 2 2 3 5 4 4 3 4 3 4
*/
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
#define int long long
vector<int> v[8001];
vector<int> vv[8001];
struct node{
	int s,id;
}e[8001];
bool cmp(node x,node y){
	return x.s>y.s;
}
int T,n,m,f[8001],d[8001],s[8001],cnt[8001],h[8001],p[8001],ans,k[8001];
void dfs(int u){
	d[u]=d[f[u]]+1,s[u]=1;
	for(int i=0;i<v[u].size();++i){
		dfs(v[u][i]);
		s[u]+=s[v[u][i]];
	}
	int t=0;
	for(int i=0;i<v[u].size();++i){
		e[++t].id=v[u][i];
		e[t].s=s[v[u][i]];
	}
	//for(int i=1;i<=t;++i){
		//cout<<'j'<<u<<' '<<e[i].id<<' '<<e[i].s<<endl;
	//}
	sort(e+1,e+1+t,cmp);
	//cout<<'a'<<u<<endl;
	for(int i=1;i<=t;++i){
		vv[u].push_back(e[i].id);
		//cout<<'j'<<u<<' '<<e[i].id<<' '<<e[i].s<<endl;
	}
	//cout<<endl;
}
void findc(int u,int c){
	cnt[u]=c;
	for(int i=0;i<vv[u].size();++i)
		findc(vv[u][i],i+1);
}
void fun(int u){
	for(int i=0;i<vv[u].size();++i)
		fun(vv[u][i]);
	if((h[u]+2)*(h[u]+3)/2>d[u]*s[u]){
		if(vv[u].size())
			p[u]=h[u]+1;
		else
			p[u]=0;
		//cout<<u<<' '<<'a'<<endl;
	}else{
		if(cnt[u]==1)
			if(vv[u].size())
				p[u]=h[u]+1;
			else
				p[u]=0;
		else
			p[u]=h[f[u]]+s[u];
		if(cnt[u]!=1)
			k[u]=1;
		//cout<<u<<' '<<'b'<<endl;
	}
	if(p[u]>h[f[u]])
		h[f[u]]=p[u];
}
void qq(int u){
	///cout<<u<<' '<<k[u]<<endl;
	ans+=p[u]+1;
	for(int i=0;i<vv[u].size();++i)
		if(!k[vv[u][i]])
			qq(vv[u][i]);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	d[0]=-1;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			v[i].clear();
			vv[i].clear();
			h[i]=-1,k[i]=0;
		}
		for(int i=2;i<=n;++i){
			cin>>f[i];
			v[f[i]].push_back(i);
		}	
		dfs(1);
		findc(1,1);
		fun(1);
//		for(int i=1;i<=n;++i){
//			for(int j=0;j<v[i].size();++j)
//				cout<<v[i][j]<<' ';
//			cout<<endl;
//		}
		//for(int i=1;i<=n;++i)
		//	cout<<p[i]<<' '<<k[i]<<endl;		
		ans=0;
		qq(1);
		cout<<ans<<'\n';
	}
	return 0;
}
